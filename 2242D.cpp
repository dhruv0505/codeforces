#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        string a, b; cin >> a >> b;

        int a_size = 0;
        for (int i = 0; i < a.length; i++){
            a_size += (a[i] - '0') % 10;
        }
        int b_size = 0;
        for (int i = 0; i < b.length; i++){
            b_size += (b[i] - '0') % 10;
        }

        if (a_size != b_size){
            cout << "-1\n";
            continue;
        }

        for (int i = 0; i < a.length; i++){
            for (int j = 0)
        }
    }

}