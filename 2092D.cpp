#include <bits/stdc++.h>
using namespace std;

int main(){
    long long int t; cin >> t;

    while (t--){
        int n; cin >> n;
        string s; cin >> s;

        if (n == 1){
            cout << -1 << endl;
            continue;
        }
        int L = 0;
        int I = 0;
        int T = 0;

        for (int i = 0; i < n; i++){
            if (s[i] == 'L'){
                L++;
            } else if (s[i] == 'I'){
                I++;
            } else if (s[i] == 'T'){
                T++;
            }
        }

        if ( L == n || I == n || T == n){
            cout << -1 << "\n";
            continue;
        }

        int goal = max(L, max(I, T));
        int m = 3*goal - L - I - T;
        cout << m << "\n";
        while (L != I || I != T){
                for (int i = 0; i < s.size() - 1; i++){
                    if (L < goal && s[i] != 'L' && s[i + 1] != 'L' && s[i] != s[i + 1]){
                        s.insert(i + 1, 1, 'L');
                        cout << i + 1 << "\n";
                        L++;
                        break;
                    }
                    if (I < goal && s[i] != 'I' && s[i + 1] != 'I' && s[i] != s[i + 1]){
                        s.insert(i + 1, 1, 'I');
                        cout << i + 1 << "\n";
                        I++;
                        break;
                    }
                    if (T < goal && s[i] != 'T' && s[i + 1] != 'T' && s[i] != s[i + 1]){
                        s.insert(i + 1, 1, 'T');
                        cout << i + 1 << "\n";
                        T++;
                        break;
                    }
                }

        }
        

    }
}