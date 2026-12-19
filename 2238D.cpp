#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    vector<int> p[(int) 1e6 + 1];
    for (int i = 2; i < 1e6 + 1; i++){
        if (p[i].size() == 0){
            for (int m = 2; m*i < 1e6 + 1; m++){
                p[m*i].push_back(i);
            }
        }
    }

    while (t--){
        int n; cin >> n;
        int answer = p[n].size() - 1;
        for (int i = 0; i < p[n].size(); i++){
            int nn = n;
            while (nn % p[n][i] == 0){
                nn /= p[n][i];
                answer++;
            }
        }
        cout << max(answer, 1) << "\n";
    }
}
