#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        int m = INT_MAX;
        int M = 0;

        int a[n];
        for (int i = 0; i < n; i++){
            cin >> a[i];
            m = min(m, a[i]);
            M = max(M, a[i]);
        }

        if (m%2 != M%2){
            cout << "YES\n";
            continue;
        }

        int mMp = m%2;
        int mip = INT_MAX;
        int Mip = 0;

        vector<int> prefixM;
        int MmMp = 0;
        vector<int> amMp;

        for (int i = 0; i < n; i++){
            if (a[i]%2 == mMp){
                MmMp = max(MmMp, a[i]);
                prefixM.push_back(MmMp);
                amMp.push_back(a[i]);
            } else {
                mip = min(mip, a[i]);
                Mip = max(Mip, a[i]);
            }
        }

        string answer = "YES\n";
        int mmMp = INT_MAX;
        for (int i = amMp.size() - 1; i >= 0; i--){
            mmMp = min(mmMp, amMp[i]);
            if (Mip > prefixM[i]){
                break;
            } else if (mmMp < prefixM[i] && mip > mmMp){
                answer = "NO\n";
                break;
            }
        }
        
        cout << answer;
    }
}