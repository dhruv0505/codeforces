#include <bits/stdc++.h>
using namespace std;

   

int main(){
    long long t; cin >> t;

    while (t--){
        
        long long n; cin >> n;

        vector<long long> a;

        long long biggest = 0;

        for (long long i = 0; i < n; i++){
            long long x; cin >> x;
            a.push_back(x);

            biggest = max(biggest, x);
        }

        sort(a.begin(), a.end());

        long long answer = 0;
        
        for (long long i = n - 1; i >= 2; i--){
            for (long long j = i - 1; j >= 1; j--){
                long long need = max(biggest - a[i] - a[j], a[i] - a[j]);
                auto it = upper_bound (a.begin(), a.end(), need);
                if (it == a.end() || it - a.begin() >= j){
                    break;
                } else {
                    answer += j - (it - a.begin());
                }
            }
            
        }

        cout << answer << endl;

    }
}