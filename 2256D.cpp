#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll MOD = 998244353;

ll factorial(ll n){
    if (n > 1){
        return ((n*factorial(n - 1)) % MOD);
    }
    return 1;
}

ll modularinv(ll a, ll m){
    ll m0 = m;
    ll y = 0, x = 1;

    if (m == 1) return 0;

    while (a > 1) {
        ll q = a / m;
        ll t = m;
        m = a % m;
        a = t;
        t = y;
        y = x - q * y;
        x = t;
    }

    if (x < 0) {
        x += m0;
    }
    if (a != 1) return -1; 
    return x;
}

ll dividefactorial (ll fullfact, ll m){
    if (m <= 1){
        return fullfact;
    } else {
        return ((modularinv(m, MOD) * dividefactorial(fullfact, m - 1)) % MOD);
    }
}

int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        string line; cin >> line;

        ll count0 = 0;
        ll count1 = 0;
        ll bars0 = 0;
        ll bars1 = 0;

        char prev = line[0];
        for (int i = 1; i < n; i++){
            
            if (line[i] == '0'){
                count0++;
            } else {
                count1++;
            }

            if (prev != line[i]){
                if (prev == '0' && count1 > 0){
                    bars1++;
                } else if (prev == '1' && count0 > 0) {
                    bars0++;
                }
            }

            prev = line[i];
        }

        if (count0 - 2 >= bars0){
            ll answer0 = factorial(total0);
        }
        ll answer1 = factorial(total1);
        

        cout << (answer0*answer1) % MOD << "\n";


    }
}