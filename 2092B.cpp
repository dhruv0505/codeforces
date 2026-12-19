#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;
        string a, b; cin >> a >> b;

        int eaob = 0;
        int oaeb = 0;
        for (int i = 0; i < n; i+=2){
            if (a[i] == '0'){
                eaob++;
            }

            if (b[i] == '0'){
                oaeb++;
            }
        }

        
        for (int i = 1; i < n; i+=2){
            if (a[i] == '0'){
                oaeb++;
            }

            if (b[i] == '0'){
                eaob++;
            }
        }

        int even_needed = (n + 1)/2;
        int odd_needed = n/2;

        if (eaob >=  even_needed && oaeb >= odd_needed){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}