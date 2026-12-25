#include <bits/stdc++.h>
using namespace std;

struct BST {
    vector<int> values;
    BST(int n): values(4*n, 0){}
    void change(int node, int target, int low, int high){
        if (low > target || high < target){return;}
        values[node]++;
        if (low != high){
            change(2*node + 1, target, low, (low + high)/2);
            change(2*node + 2, target, (low + high)/2 + 1, high);
        }
    }

    int check(int node, int bound, int low, int high){
        if (high < bound){return 0;}
        if (low >= bound){return values[node];}

        return check(2*node + 1, bound, low, (low + high)/2) + check(2*node + 2, bound, (low + high)/2 + 1, high);
    }
};

int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        int l[n], r[n];
        vector<int> updates[n];
        for (int i = 1; i < n; i++){
            cin >> l[i] >> r[i];
            l[i]--;
            r[i]--;
            updates[r[i]].push_back(i);
            if (l[i] > 0){
                updates[l[i] - 1].push_back(-i);
            }
        }

        vector<int> c_inverse[n];
        set<int> attends;
        for (int i = n - 1; i >= 0; i--){
            for (int u = 0; u < updates[i].size(); u++){
                if (updates[i][u] > 0){
                    attends.insert(updates[i][u]);
                } else {
                    attends.erase(-updates[i][u]);
                }
            }
            if (attends.size() != 0){
                c_inverse[*attends.begin()].push_back(i);
            }
        }

        BST on(n);
        long long ans = 0;
        for (int r_ = 0; r_ < n; r_++){
            for (int i = 0; i < c_inverse[r_].size(); i++){
                on.change(0, c_inverse[r_][i], 0, n - 1);
            }
            for (int u = 0; u < updates[r_].size(); u++){
                if (updates[r_][u] > 0){
                    int i = updates[r_][u];
                    ans += r_ - l[i] + 1 - on.check(0, l[i], 0, n - 1);
                }
            }
        }
        cout << ans << endl;
    }
}