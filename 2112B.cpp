#include <bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin >> n;

    int answer = 10000;
    int a[n];

    bool passed = false;
    for (int i = 0; i < n; i++){
        int x; cin >> x;

        if (!passed && i != 0 && abs(x - a[i - 1]) <= 1 ){
            cout << 0 << endl;
            passed = true;
        }

        a[i] = x;

    }

    if (passed){
        return;
    }

    bool increasing = false;
    if (a[1] > a[0]){
        increasing = true;
    }

    for (int i = 2; i < n; i++){
        if ((a[i] - a[i - 1] > 0) != increasing){
            cout << 1 << endl;
            return;
        }
    }

    cout << -1 << endl;
}

int main(){
    long long t; cin >> t;

    while (t--){
        solve();

    }
}