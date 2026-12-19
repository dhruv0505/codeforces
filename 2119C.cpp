#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t; cin >> t;

    while (t--){
        long long n, l, r, k; cin >> n >> l >> r >> k;

        if (n % 2 == 1 || l == 0){
            cout << l << "\n";
            continue;
        }

        if (n == 2){
            cout << -1 << "\n";
            continue;
        }
        

        bool diverged = false;
        for (long long i = 59; i >= 0; i--){
            bool left = false;
            if (l >= pow(2, i)){
                left = true;
                l -= pow(2, i);
            };

            bool right = false;
            if (r >= pow(2, i)){
                right = true;
                r -= pow(2, i);
            }

            if (!diverged){
                if (left && right){
                    cout << -1 << "\n";
                    break;
                } else if (left != right){
                    diverged = true;
                    if (k < n - 1){
                        cout << l << "\n";
                        break;
                    }
                }
            } else {
                if (left){
                    cout << pow(2, i + 1) << "\n";
                    break;
                }
            }
        }
    }
}