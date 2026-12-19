#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int n, k; cin >> n >> k;

        if (k == n - 1){
            cout <<  "-1\n";
            continue;
        }

        string s = "";
        string current;
        if ((n - k - 2) % 2 == 0){
            current = "1";
        } else {
            current = "0";
        }
        while (n > k + 2){
            s += current;
            if (current == "1"){
                current = "0";
            } else {
                current = "1";
            }
            n--;
        }
        if (k % 2 == 1){
            s  += "1";
            k -= 1;
        }

        s += "1";
        string zeros = "0";
        while (k > 0){
            s += "1";
            zeros += "0";
            k -= 2;
        }

        s += zeros;

        cout << s << "\n";
    }
}