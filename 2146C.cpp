#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;
        vector<int> stable;

        string s; cin >> s;
        for (int i = 0; i < n; i++){
            if (s[i] == '1'){
                stable.push_back(i);
            }
        }

        int last = -1;
        int works = true;

        vector<int> p;
        for (int i = 0; i < stable.size(); i++){
            if (stable[i] == last + 2){
                works = false;
                break;
            }

            if (stable[i] != last + 1){
                p.push_back(stable[i]);
                for (int j = last + 1; j < stable[i] - 1; j++){
                    p.push_back(j + 1);
                }
            }

            p.push_back(stable[i] + 1);
            last = stable[i];
        }

        if (last != n - 1){
            if (last == n - 2){
                works = false;
            } else {
                p.push_back(n);
                for (int j = last + 1; j < n - 1; j++){
                    p.push_back(j + 1);
                }
            }
        }

        if (!works){
            cout << "NO" << "\n";
        } else {
            cout << "YES" << "\n";
            for (int i = 0; i < n - 1; i++){
                cout << p[i] << " ";
            }
            cout << p[n - 1] << "\n";
        }
    }
}