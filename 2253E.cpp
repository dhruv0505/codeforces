#include <bits/stdc++.h>
using namespace std;

vector<int> edges[10000000];
bool tracking;
unordered_map<int, int> best_child;

pair<int, int> dfs1(int node, int parent){
    int max_depth = 0;
    int deepest_child = node;
    int direction = parent;
    for (int i = 0; i < edges[node].size(); i++){
        if (edges[node][i] != parent){
            pair<int, int> furthest = dfs1(edges[node][i], node);
            if (furthest.first > max_depth){
                max_depth = furthest.first;
                deepest_child = furthest.second;
                direction = edges[node][i];
            }
        }
    }

    if (!tracking){
        best_child[node] = direction;
    }
    return {max_depth + 1, deepest_child};
}

int diameter;
set<int> half_intersects;

int dfs2 (int node, int parent, int depth){
    

    if (edges[node].size() == 1){        
        if (depth == 0){
            half_intersects.insert(0);
        }
        return 1;
    }
    
    int max_depth = 0;
    int max_count = 0;
    for (int i = 0; i < edges[node].size(); i++){
        if (edges[node][i] != parent){
            int sub_depth = dfs2(edges[node][i], node, depth + 1);
            if (sub_depth > max_depth){
                max_depth = sub_depth;
                max_count = 1;
            } else if (sub_depth == max_depth){
                max_count += 1;
            }
        }
    }

    if (max_depth + depth == diameter/2 - 1 && max_count > 1){
        half_intersects.insert(depth);
    }

    if (depth == 0){
        half_intersects.insert(max_depth);
    }


    return max_depth + 1;
}

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        for (int i = 0; i < n; i++){
            edges[i].clear();
        }

        for (int i = 0; i < n - 1; i++){
            int u, v; cin >> u >> v;
            edges[u - 1].push_back(v - 1);
            edges[v - 1].push_back(u - 1);
        }

        best_child.clear();
        tracking = true;
        pair<int, int> furthest = dfs1(0, -1);
        tracking = false;
        pair<int, int> diameter_info = dfs1(furthest.second, -1);
        diameter = diameter_info.first;

        int a = furthest.second;
        for (int i = 1; i < diameter/2; i++){
            a = best_child[a];
        }

        int b = best_child[a];

        dfs2(a, b, 0);
        set<int> left_intersects = half_intersects;
        half_intersects.clear();
        dfs2(b, a, 0);

        set<int> k;
        while (half_intersects.size() > 0){
            auto it = half_intersects.begin();
            int val = *it;
            for (auto& left_intersect: left_intersects){
                k.insert(left_intersect + val + 1);
            }
            half_intersects.erase(it);
        }

        cout << k.size() << " ";
        while(k.size() > 0){
            auto it = k.begin();
            if (k.size() == 1){
                cout << *it << "\n";
            } else {
                cout << *it << " ";
            }

            k.erase(it);
        }
    }
}