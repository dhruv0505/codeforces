#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n, s; cin >> n >> s;

        int answer = 0;

        for (int i = 0; i < n; i++){
            int dx, dy, x, y; cin >> dx >> dy >> x >> y;

            if ( x == y  && dx == dy){
                answer ++;
            }

            if (x + y == s && dx != dy){
                answer++;
            }
        }

        cout << answer << endl;

    }
}