#include <bits/stdc++.h>
using namespace std;

unordered_map<int, bool> edges[500000];
vector<int> options;

void dfs1(int node, int parent){
    auto it = edges[node].begin();
    bool foundsuccess = false;
    while (it != edges[node].end()){
        if (it->first != parent){
            dfs1(it->first, node);
            if (it->second){
                foundsuccess = true;
            }
        }
        it = next(it);
    }

    if (parent != -1 && !foundsuccess && edges[node].size() % 2 == 0){
        edges[parent][node] = true;
    }
}

void dfs2(int node, int parent){
    auto it = edges[node].begin();
    int successes = 0;
    while (it != edges[node].end()){
        if (it->second){
            successes++;
        }
        it = next(it);
    }

    if (successes == 0 && edges[node].size() % 2 == 0){
        options.push_back(node);
    }

    
    it = edges[node].begin();
    while (it != edges[node].end()){
        if (it->first != parent){
            if (edges[node].size() % 2 == 0 && (successes == 0 || (successes == 1 && it->second))){
                edges[it->first][node] = true;
            }
            dfs2(it->first, node);
        }
        it = next(it);
    }

}

int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        options.clear();
        for (int i = 0; i < n; i++){
            edges[i].clear();
        }
        for (int i = 0; i < n - 1; i++){
            int a, b; cin >> a >> b;
            edges[a - 1][b - 1] = false;
            edges[b - 1][a - 1] = false;
        }

        dfs1(0, -1);
        dfs2(0, -1);
        if (options.size() > 0){
            cout << "Bob\n";
            cout << options.size() << "\n";
            sort(options.begin(), options.end());
            for (int i = 0; i < options.size() - 1; i++){
                cout << options[i] + 1 << " ";
            }
            cout << options[options.size() - 1] + 1 << "\n";
        } else {
            cout << "Alice\n";
        }
    }
}
