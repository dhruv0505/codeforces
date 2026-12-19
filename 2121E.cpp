#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        string l, r; cin >> l >> r;

        int l_value = 0;
        int r_value = 0;
        int answer = 0;
        for (int i = 0; i < l.size(); i++){
            l_value = l_value*10 + (l[i] - '0');
            r_value = r_value*10 + (r[i] - '0');

            if (l_value == r_value){
                answer += 2;
            } else if (l_value == r_value - 1){
                answer += 1;
            } else {
                break;
            }

        }

        cout << answer << endl;
    }
}