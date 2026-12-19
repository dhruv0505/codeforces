#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int x, y; cin >> x >> y;
        int s = x + y;

        int n = (sqrt(1.0 + 8.0*((double) s)) - 1.0)/2;
        
        if ((s - (((n)*(n + 1))/2)) % 2 == 1) {
            if (x > 0){
                x -= 1;
            } else {
                y -= 1;
            }

            s -= 1;
        }

        int c = (s - (((n)*(n + 1))/2))/2;
        x -= c;
        y -= c;

        string answer = "";
        for (int i = n; i > 0; i--){
            if (x > (i)*(i-1)/2){
                answer += "X";
                x -= i;
            } else {
                answer += "Y";
            }
        }

        cout << answer << "\n";


    }
}