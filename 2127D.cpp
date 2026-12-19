#include <bits/stdc++.h>
using namespace std;

vector<long long> colors_empty(200000);
vector<vector<long long>> edges_empty(200000);

vector<long long> colors(200000);
vector<vector<long long>> edges(200000);
long long count_down = 0;
long long count_up = 0;

bool check_bipartite(long long node, long long color){
    if (colors[node] != 0 && colors[node] != color){
        return false;
    } else if (colors[node] != 0){
        return true;
    }

    colors[node] = color;

    if (color == 1){
        count_up++;
    }  else if (color == -1){
        count_down++;
    }

    for (long long neighbor : edges[node]){
        if (!check_bipartite(neighbor, color*-1)){
            return false;
        }
    }

    return true;
}

int main(){
    long long t; cin >> t;

    long long c = 1e9 + 7;
    vector<long long> fact(200001, 1);
    for (long long i = 2; i <= 200000; i++) {
        fact[i] = (fact[i-1] * i) % c;
    }

    while (t--){
        long long n, m; cin >> n >> m;

        for (long long i = 0; i < n; i++) {
            colors[i] = 0;
            edges[i].clear();
        }
        count_down = 0;
        count_up = 0;


         for (long long i = 0; i < m; i++){
            long long a, b; cin >> a >> b;
            edges[a - 1].push_back(b - 1);
            edges[b - 1].push_back(a - 1);
        }

        if (n == 2){
            cout << "2\n";
            continue;
        }

        if (!check_bipartite(0, -1)){
            cout << "0\n";
            continue;
        }

        long long answer = 1;
        if (count_down == 1){
            answer = (answer * fact[count_up]) % c;
            answer = (answer * 2) % c;
            cout << answer << "\n";
            continue;
        } else if (count_up == 1){
            answer = (answer * fact[count_down]) % c;
            answer = (answer * 2) % c;
            cout << answer << "\n";
            continue;
        }

        bool works = true;
        vector<long long> multipliers;
        long long num_ends = 0;
        for (long long i = 0; i < n; i++){
            if (edges[i].size() > 1){
                long long num_paths = 0;
                for (long long child: edges[i]){
                    if (edges[child].size() > 1){
                        num_paths++;
                    }
                }
                if (edges[i].size() - num_paths > 1){
                    multipliers.push_back(edges[i].size() - num_paths);
                }
                if (num_paths == 1){
                    num_ends++;
                }
                if (num_paths > 2){
                    works = false;
                    break;
                }
            }
        }

        if (!works || num_ends != 2){
            cout << "0\n";
            continue;
        } 

        for (long long mult : multipliers){
            answer = (answer * fact[mult]) % c;
        }

        answer = (answer * 4) % c;
        cout << answer << "\n";



    }
}