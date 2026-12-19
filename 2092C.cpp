#include <bits/stdc++.h>
using namespace std;

int main(){
    long long int t; cin >> t;

    while (t--){
        long long int n; cin >> n;
        long long int even_count = 0;
        long long int odd_count = 0;
        long long int sum = 0;

        long long int even_max = 0;
        long long int odd_max = 0;

        for (long long int i = 0; i < n; i++){
            long long int ai; cin >> ai;
            sum += ai;
            if (ai % 2 == 0){
                even_count++;
                even_max = max(even_max, ai);
            } else {
                odd_count++;
                odd_max = max(odd_max, ai);
            }
        }

        
        if (even_count == 0){
            cout << odd_max << "\n";
        } else if (odd_count== 0){
            cout << even_max << "\n";
        } else {
            cout << sum - odd_count + 1 << "\n";
        }

    }
}