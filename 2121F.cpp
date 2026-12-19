#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t; cin >> t;

    while (t--){
        long long n, s, x; cin >> n >> s >> x;
        long long a[n];

        long long sum = 0;
        long long answer = 0;
        unordered_map<long long, long long> ps_values;
        unordered_map<long long, long long> new_ps_values;
        new_ps_values[0] = 1;
        bool max_found = false;

        for (long long i = 0; i < n; i++){
            cin >> a[i];
            if (a[i] > x){
                sum = 0;
                new_ps_values.clear();
                ps_values.clear();
                new_ps_values[0] = 1;
                max_found = false;
            } else {

                if (a[i] == x){
                    max_found = true;
                    for (const auto& update : new_ps_values) {
                        ps_values[update.first] = update.second;
                    }
                    new_ps_values.clear();
                }
                
                sum += a[i];

                if (max_found){
                    long long target = sum - s;
                    if (ps_values.find(target) != ps_values.end()){
                        answer += ps_values[target];
                    }
                }

                if (new_ps_values.find(sum) == new_ps_values.end()){
                    if (ps_values.find(sum) == ps_values.end()){
                        new_ps_values[sum] = 1;
                    } else {
                        new_ps_values[sum] = ps_values[sum] + 1;
                    }
                } else {
                    new_ps_values[sum]++;
                }
            }
        }

        cout << answer << endl;
    }
}