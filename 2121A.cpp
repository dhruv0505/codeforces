#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;
        int s; cin >> s;

        if (n == 1){
            int x; cin >> x;
            cout << abs(x - s) << endl;
            continue;
        }

        int min1; cin >> min1;
        for (int i = 1; i < n - 1; i++){
            int x; cin >> x;
        }

        int max1; cin >> max1;

        if (s <= min1){
            cout << max1 - s << endl;
        } else if (s >= max1){
            cout << s - min1 << endl;
        } else {
            cout << min (s + max1 - 2*min1, 2*max1 - s -) << endl;
        }
    }
}