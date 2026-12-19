#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while (t--){
        long long n, m; cin >> n >> m;
        long long previous = -1;
        long long netchange = 0;
        long long left;
        vector<long long> operations;
        for (long long i = 0; i < n; i++){
            long long a; cin >> a;
            if (i == n - 1){
                left = (a + netchange) % m;
            } else if (i == 0){
                previous = a;
                operations.push_back(0);
            } else {
                a = (a + netchange) % m;
                netchange = (netchange + a - previous + m) % m;
                operations.push_back((a - previous + m) % m);
                previous = a;
            }
        }

        if (previous == -1){
            cout << left << endl;
            cout << 0 << endl;
            continue;
        }

        long long same = ((m - 1 - left)/(n - 1));
        left += (n - 1)*((m - 1 - left)/(n - 1));
        long long best = left;
        long long bestsame = same;
        long long current = (left + n - 1) % m;
        same = (same + 1) % m;
        while (current + (n - 1)*((m - 1 - current)/(n - 1)) != left){
            same = (same + ((m - 1 - current)/(n - 1))) % m;
            current += (n - 1)*((m - 1 - current)/(n - 1));
            if (best < current){
                best = current;
                bestsame = same;
            }
            current = (current + n - 1) % m;
            same = (same + 1) % m;
        }
        cout << best + (n - 1)*(m - 1) << endl;
        for (int i = 0; i < n - 1; i++){
            cout << (operations[i] + bestsame) % m << " ";
        }
        cout << (m - 1 - (previous + (bestsame)*(n-2)) % m) << endl;
    }
}