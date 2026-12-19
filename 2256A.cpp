#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main (){
    int t; cin >> t;
    while (t--){
        ll a, b, c; cin >> a >> b >> c;
        ll largest = max(max(a, b), c);
        ll smallest = min(min(a, b), c);
        cout << min(largest - smallest, a + b + c - largest - smallest) << "\n";
    }
}