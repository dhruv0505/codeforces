#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n, m; cin >> n >> m;
        int foundin[m+ 1] = {0};

        for (int i = 0; i < n; i++){
            int l; cin >> l;
            for (int j = 0; j < l; j++){
                int a; cin >> a;
                if (foundin[a] == 0){
                    foundin[a] = i + 1;
                } else {
                    foundin[a] = -1;
                }
            }
        }

        set<int> needed_sets;
        bool answer = true;
        for (int i = 1; i <= m; i++){
            if (foundin[i] == 0){
                answer = false;
                break;
            } else if (foundin[i] != -1){
                needed_sets.insert(foundin[i]);
            }
        }

        if (n - needed_sets.size() < 2){
            answer = false;
        }

        if (answer){
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }

    }
}