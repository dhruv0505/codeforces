#include <bits/stdc++.h>
using namespace std;

vector<int> edges[200000];

void dfs(int node, int parent, bool incoming){
    for (int child : edges[node]){
        if (child == parent){
            continue;
        }

        if (incoming){
            cout << child + 1 << ' ' << node + 1 << endl;
        } else {
            cout << node + 1 << ' ' << child + 1 << endl;
        }

        dfs(child, node, !incoming);
    }
}

int main(){
    long long t; cin >> t;

    while (t--){
        for (int i = 0; i < 200000; i++){
            edges[i].clear();
        }

        int n; cin >> n;

        for (int i = 0; i < n - 1; i++){
            int a, b; cin >> a >> b;
            a--;
            b--;

            edges[a].push_back(b);
            edges[b].push_back(a);
        }

        int root = -1;
        for (int i = 0; i < n; i++){
            if (edges[i].size() == 2){
                root = i;
                break;
            }
        }


        if (root == -1){
            cout << "NO" << "\n";
        } else {
            cout << "YES" << "\n";
            cout << root + 1 << ' ' << edges[root][0] + 1 << "\n";
            cout << edges[root][1] + 1 << ' ' << root + 1 << "\n";

            dfs(edges[root][0], root, true);
            dfs(edges[root][1], root, false);
        }

    }
}