#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t; cin >> t;

    while (t--){
        
        int a, v, w; cin >> a >> v >> w;

        int x = min (v, w);
        int y = max (v, w);
        if (a >= x && a <= y){
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }

    }
}