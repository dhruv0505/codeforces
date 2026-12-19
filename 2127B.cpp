#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n, x; cin >> n >> x;

        int left = 1, right = 1;

        for (int i = 1; i <= n; i++){
            char cell; cin >> cell;
            if (cell == '#' && i < x){
                left = i + 1;
            } else if (cell == '#' && i > x && right == 1){
                right = n - i + 2;
            }
        }

        if (left < right){
            left = x;
            cout << min(left, right) << "\n";
        } else if (left == right){
            cout << left << "\n";
        } else {
            right = n - x + 1;
            cout << min(left, right) << "\n";
        }
    }
}