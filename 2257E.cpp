#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;

    while (t--){
        int n; ll x; cin >> n >> x;
        vector<vector<ll>> a;
        vector<vector<ll>> b;

        set<tuple<ll, ll, int, int>> profitableall;
        vector<queue<tuple<ll, ll, int, int>>> profitablenext;
        int heights[n] = {0};
        for (int i = 0; i < n; i++){
            int m; cin >> m;
            
            vector<ll> arow;
            for (int j = 0; j < m; j++){
                ll aij; cin >> aij;
                arow.push_back(aij);
            }
            a.push_back(arow);
            vector<ll> brow;
            for (int j = 0; j < m; j++){
                ll bij; cin >> bij;
                brow.push_back(bij);
            }
            b.push_back(brow);

            ll spent = 0;
            ll cost = 0;
            ll profit = 0;
            queue<tuple<ll, ll, int, int>> profitablerow;
            for (int j = 0; j < m; j++){
                spent += arow[j];
                cost = max(cost, spent);
                spent -= brow[j];
                profit = -spent;
                if (spent < 0){
                    profitablerow.push({cost, profit, i, j + 1});
                    spent = 0;
                }
            }
            if (!profitablerow.empty()){
                profitableall.insert(profitablerow.front());
                profitablerow.pop();
            }
            profitablenext.push_back(profitablerow);
        }

        while (profitableall.size() > 0){
            auto it = profitableall.begin();
            auto [cost, profit, i, height] = *it;
            if (cost <= x){
                profitableall.erase(it);
                x += profit;
                heights[i] = height;
                if (!profitablenext[i].empty()){
                    profitableall.insert(profitablenext[i].front());
                    profitablenext[i].pop();
                }
            } else {
                break;
            }
        }

        int max_height = 0;
        int first_found = 0;
        for (int i = 0; i < n; i++){
            ll tempx = x;
            int j = heights[i];
            while (j < a[i].size() && a[i][j] <= tempx){
                tempx -= a[i][j];
                tempx += b[i][j];
                j++;
            }
            if (j > max_height){
                max_height = j;
                first_found = i;
            }
        }

        cout << max_height << " " << first_found + 1 << "\n";
    }
}