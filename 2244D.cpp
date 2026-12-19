#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int t; cin >> t;
    while (t--){
        int n, m; cin >> n >> m;

        ll total[n];
        ll old = 0;
        for (int i = 0; i < n; i++){
            ll a; cin >> a;
            total[i] = old + a;
            old = total[i];
        }

        vector<int> flip_indices;
        for (int i = 0; i < m; i++){
            int b; cin >> b;
            flip_indices.push_back(b - 1);
        }
        sort(flip_indices.begin(), flip_indices.end());

        ll answer = total[n - 1];
        for (int i = 0; i < m; i++){
            ll changeable = total[flip_indices[i]];
            if (i != 0){
                changeable -= total[flip_indices[i - 1]]; 
            }

            if (changeable < 0){
                answer -= 2*changeable;
            }
        }

        cout << answer << "\n";
    }
}