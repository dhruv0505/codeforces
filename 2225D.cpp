#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll MOD = 998244353;

ll f(ll x, ll n){
    ll a, b, c, d; a = b = c = d = 0;
    if (x % 2 == 0){
        c += 4;
        d -= 4;
        x--;
    }

    a += x + 4;
    b += n - x + 2;
    c += x;
    d += n - x + 4;

    if (x % 4 == 3){
        c += 4;
    }

    a /= 4; b /= 4; c /= 4; d /= 4;
    a %= MOD; b %= MOD; c %= MOD; d %= MOD;

    return (((a*b) % MOD + (c*d) % MOD) % MOD);
}

int main(){
    int t; cin >> t;
    while (t--){
        ll n, x; cin >> n >> x;
        cout << f(x, n) << "\n";
    }
}