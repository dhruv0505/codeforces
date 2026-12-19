#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;

        int number = -2;
        bool worked = true;

        for (int i = 0; i < n; i++){

            int x; cin >> x;

            if (x == 0){
                worked = false; 
            }


            if (number == -2 && x != -1){
                number = x;
            } else if (x != -1 && number != x){
                worked = false;
            }

        }

        if (worked){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}