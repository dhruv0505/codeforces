#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int n, k; cin >> n >> k;
        string line; cin >> line;

        int scores[2] = {0};
        for (int i = 0; i < 2*n; i++){
            if (line[i] == '1'){
                if (line[(i + 1) % (2*n)] == '0'){
                    scores[i % 2]++;
                } else {
                    scores[(i + 1) % 2]++;
                }
            }
        }

        cout << scores[0] << " " << scores[1] << "\n";
    }
}