#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        long long n, m; cin >> n >> m;
        long long previous = -1;
        long long netchange = 0;
        long long left;
        for (long long i = 0; i < n; i++){
            long long a; cin >> a;
            if (i == n - 1){
                left = (a + netchange) % m;
            } else if (i == 0){
                previous = a;
            } else {
                a = (a + netchange) % m;
                netchange = (netchange + a - previous + m) % m;
                previous = a;
            }
        }

        if (previous == -1){
            cout << left << endl;
            continue;
        }

        left += (n - 1)*((m - 1 - left)/(n - 1));
        long long best = left;
        long long current = (left + n - 1) % m;
        while (current + (n - 1)*((m - 1 - current)/(n - 1)) != left){
            current += (n - 1)*((m - 1 - current)/(n - 1));
            best = max(current, best);
            current = (current + n - 1) % m;
        }
        cout << best + (n - 1)*(m - 1) << endl;
    }
}