#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;
        string s; cin >> s;

        unordered_set<char> characters;
        characters.insert(s[0]);
        characters.insert(s[n - 1]);

        bool found = false;
        for (int i = 1; i < n - 1; i++){
            char x = s[i];
            int presize = characters.size();
            characters.insert(x);
            if (characters.size() == presize) {
                cout << "YES" << endl;
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "NO" << endl;
        }
        
    }
}