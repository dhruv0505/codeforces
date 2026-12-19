#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t; cin >> t;

    while (t--){
        int a,b, x, y;
        cin >> a >> b >> x >> y;

        if (b < a - 1){
            cout << -1 << "\n";
            continue;
        }

        if (b == a - 1){
            if (a % 2 == 0){
                cout << -1 << "\n";
                continue;
            } else {
                cout << y << "\n";
                continue;
            }
        }

        if (b == a){
            cout << 0 << "\n";
            continue;
        }


        if (y < x){
            if (a % 2 == 0){
                cout << (b - a + 1)/2 * y + (b - a)/2 * x << "\n";
            } else {
                cout << (b - a + 1)/2 * x + (b - a)/2 * y << "\n";
            }
        } else {
            cout << (b - a)*x << "\n";
        }
    }
}