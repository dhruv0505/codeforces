#include <bits/stdc++.h>
using namespace std;

int group[1000];
vector<int> edges[1000];
bool allones;

void dfs(int node, int group_){
    if (group[node] == -1){
        group[node] = group_;
        for (int i = 0; i < edges[node].size(); i++){
            dfs(edges[node][i], 1 - group_);
            if (allones){return;}
        }
    } else if (group[node] != group_){
        allones = true;
    }
}

int main(){
    string type; cin >> type;
    int t; cin >> t;
    if (type == "first"){
        while (t--){
            int n; cin >> n;
            string s; cin >> s;
            vector<int> ones = {n};
            vector<int> zeros;
            for (int i = 1; i < n; i++){
                if (s[i - 1] == '0'){
                    zeros.push_back(i);
                } else {
                    ones.push_back(i);
                }
            }

            if (zeros.size() == 0){
                cout << n << "\n";
                cout << "1 2\n1 3\n2 3\n";
                int curr = 4;
                while (curr <= n){
                    cout << curr - 1 << " " << curr << "\n";
                    curr++;
                }
            } else {
                cout << zeros.size() + ones.size() - 1 << "\n";
                for (int i = 0; i < zeros.size(); i++){
                    cout << n << " " << zeros[i] << "\n";
                }

                for (int i = 1; i < ones.size(); i++){
                    cout << ones[i] << " " << zeros[0] << "\n";
                }
            }
        }
    } else {
        while (t--){
            int n; int m; cin >> n >> m;
            for (int i = 0; i < n; i++){
                group[i] = -1;
                edges[i].clear();
            }
            allones = false;
            for (int i = 0; i < m; i++){
                int u, v; cin >> u >> v;
                edges[u - 1].push_back(v - 1);
                edges[v - 1].push_back(u - 1);
            }

            dfs(n - 1, 1);
            if (allones){
                for (int i = 0; i < n - 1; i++){
                    cout << "1";
                }
            } else {
                for (int i = 0; i < n - 1; i++){
                    cout << group[i];
                }
            }
            cout << "\n";
        }
    }
}