#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t; cin >> t;

    while (t--){
        long long n, m; cin >> n >> m;

        if (m < n || m > (n)*(n + 1)/2){
            cout << -1 << endl;
            continue;
        }


        long long sum = (n)*(n + 1)/2;

        long long d[n + 1];
        for (long long i = 1; i <= n; i ++){
            d[i] = i;
        }

        long long i = n;
        while (sum > m){
            d[i] = 1;
            sum -= i;
            sum += 1;
            
            i--;
        }

        d[i + 1] = m - sum + 1;


        cout << i << "\n";

        for (long long j = 1; j < i; j++){
            cout << i << ' ' << j << "\n";
        }

        for (long long j = i + 1; j <= n; j++){
            cout << d[j] << ' ' << j << "\n";
        }

    }
}