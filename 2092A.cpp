#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;
        vector<int> a;
        for (int i = 0; i < n; i++){
            int ai; cin >> ai;
            a.push_back(ai);
        }

        sort(a.begin(), a.end());
        cout << a[n - 1] - a[0] << "\n";

    }
}