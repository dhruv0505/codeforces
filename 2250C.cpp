#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        int l[n + 1];
        int r[n + 1];
        int u[n + 1];
        int v[n + 1];
        for (int i = 1; i < n + 1; i++){
            cin >> l[i] >> r[i] >> u[i] >> v[i];
        }
        

        int m = n;
        while (m > 0){

            int k = 0;

            int removed = 0;
            for (int i = 1; i < n + 1; i++){

                int j = i - k;
                if (!((l[i] > j || r[i] < j) && (u[i] > m - j + 1 || v[i] < m - j + 1))){
                    removed++;
                    if (n - removed < m){
                        break;
                    }

                    k += 1;
                }

                if (i - removed == m){
                    break;
                }
            }

            if (n - removed >= m){
                break;
            }

            m--;
        }

        cout << m << "\n";
    }
}