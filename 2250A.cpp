#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;

        int upper_bound = INT_MAX;
        int lower_bound = 0;
        for (int i = 0; i < n; i++){
            int a; cin >> a;
            if (i % 2 == 0){
                upper_bound = min(upper_bound, a);
            } else {
                lower_bound = max(lower_bound, a);
            }
        }

        if (n % 2 == 0 && lower_bound < upper_bound - 1){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}