#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 1e9 + 7;

int main(){
    int t; cin >> t;

    while (t--){
        ll n; cin >> n;
        vector<bool> bits;

        while (n > 0){
            if (n % 2 == 0){
                bits.push_back(false);
                n /= 2;
            } else {
                bits.push_back(true);
                n -= 1;
                n /= 2;
            }
        }

        ll f2 = 1;
        ll f1 = 2;
        if (!bits[bits.size() - 2]){
            f1--;
        }

        bool matching = true;
        bool patch = true;
        bool patchodd = true;
        bool broken = false;

        for (int i = bits.size() - 2; i > 0; i--){
            ll answer = f1 + 2*f2 + MOD - 1;
            if (matching && (!patchodd || broken) && (!bits[i] || !bits[i - 1])){
                answer--;
            }
            if (matching && (!patchodd || broken) && (!bits[i] && !bits[i - 1])){
                answer--;
            }
            answer %= MOD;
            f2 = f1;
            f1 = answer;

            if (bits[i]){
                if (!patch){
                    patch = true;
                    patchodd = true;
                } else {
                    patchodd = !patchodd;
                }
            } else {
                if (patch){
                    if (patchodd && !broken){
                        matching = false;
                    }
                    patch = false;
                }
                broken = true;
            }
        }

        cout << (f1 + MOD - 1)%MOD << endl;

    }
}