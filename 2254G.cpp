#include <bits/stdc++.h>
#include <type_traits>
using namespace std;

using ll = long long;

ll a[200000];
int min_index[200000];

int min_leaf_index[800000];
int child2[800000];

vector<int> leafs;
pair<int, int> bst_range[200000];
int setup(int low, int high, int current){
    if (low == high){
        min_index[low] = leafs[low];
        min_leaf_index[current] = low;
        return current;
    } else {
        int end_index = setup(low, (low + high)/2, current + 1);
        child2[current] = end_index + 1;
        end_index = setup((low + high)/2 + 1, high, end_index + 1);
        if (a[min_index[min_leaf_index[current + 1]]] < a[min_index[min_leaf_index[child2[current]]]]){
            min_leaf_index[current] = min_leaf_index[current + 1];
        } else {
            min_leaf_index[current] = min_leaf_index[child2[current]];
        }
        return end_index;
    }
}

int find(int low, int high, int range_low, int range_high, int current){
    if (low == range_low && high == range_high){
        return min_leaf_index[current];
    }
    if (range_high <= (low + high)/2){
        return find(low, (low + high)/2, range_low, range_high, current + 1);
    } else if (range_low > (low + high)/2){
        return find((low + high)/2 + 1, high, range_low, range_high, child2[current]);
    } else {
        int o1 = find(low, (low + high)/2, range_low, (low + high)/2, current + 1);
        int o2 = find((low + high)/2 + 1, high, (low + high)/2 + 1, range_high, child2[current]);

        if (a[min_index[o1]] < a[min_index[o2]]){
            return o1;
        } else {
            return o2;
        }
    }
}

void update(int low, int high, int leaf_index, int current){
    if (low == high){
        return;
    }
    if (leaf_index <= (low + high)/2){
        update(low, (low + high)/2, leaf_index, current + 1);
    } else {
        update((low + high)/2 + 1, high, leaf_index, child2[current]);
    }

    if (a[min_index[min_leaf_index[current + 1]]] < a[min_index[min_leaf_index[child2[current]]]]){
        min_leaf_index[current] = min_leaf_index[current + 1];
    } else {
        min_leaf_index[current] = min_leaf_index[child2[current]];
    }
}

void check(int low, int high, ll new_index){
    ll leaf_index = find (0, leafs.size() - 1, low, high, 0);
    if (a[min_index[leaf_index]] < a[new_index]){
        min_index[leaf_index] = new_index;
        update(0, leafs.size() - 1, leaf_index, 0);
    }
}

vector<int> children[200000];
void dfs1(int node){
    if (children[node].size() == 0){
        bst_range[node] = {leafs.size(), leafs.size()};
        leafs.push_back(node);
    } else {
        for (int i = 0; i < children[node].size(); i++){
            dfs1(children[node][i]);
        }
        bst_range[node] = {bst_range[children[node][0]].first, bst_range[children[node][children[node].size() - 1]].second};
    }
}

void dfs2(int node){
    if (children[node].size() == 0){
        return;
    } else {
        for (int i = 0; i < children[node].size(); i++){
            dfs2(children[node][i]);
        }
        check(bst_range[node].first, bst_range[node].second, node);
    }
}

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        leafs.clear();
        multiset<ll> all;
        for (int i = 0; i < n; i++){
            children[i].clear();
            ll ai; cin >> ai;
            a[i] = ai;
            all.insert(ai);
        }

        for (int i = 1; i < n; i++){
            int p; cin >> p;
            children[p - 1].push_back(i);
        }

        dfs1(0);
        setup(0, leafs.size() - 1, 0);
        dfs2(0);

        ll answer = 0;
        for (int k = 1; k <= n; k++){
            if (k <= leafs.size()){
                ll new_value = a[min_index[k - 1]];
                answer += new_value;
                all.erase(all.find(new_value));
            } else {
                answer += *all.rbegin();
                all.erase(prev(all.end()));
            }

            if (k < leafs.size()){
                cout << -1 << " ";
            } else if (k < n) {
                cout << answer << " ";
            } else {
                cout << answer << "\n";
            }
        }
    }
}