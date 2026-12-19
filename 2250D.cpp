#include <bits/stdc++.h>
using namespace std;

using ll = long long;
ll MOD = 998244353;

int main(){
    ll t; cin >> t;

    while (t--){
        ll n; cin >> n;

        ll a[n];
        a[0] = 0;
        ll current_region = -1;

        map<ll, ll> region_left;
        map<ll, ll> region_right;

        bool is_valid = true;
        bool found_peak = false;

        for (ll i = 1; i < n; i++){
            cin >> a[i];

            if (!is_valid) continue;

            if (a[i] != current_region){

                if (region_left.find(a[i]) != region_left.end()){
                    is_valid = false;
                    continue;
                }

                region_left[a[i]] = i;
                if (current_region != -1){
                    region_right[current_region] = i - 1;
                }
                current_region = a[i];

                if (found_peak && a[i] > a[i - 1]){
                    is_valid = false;
                    continue;
                } else if (!found_peak && a[i] < a[i - 1]){
                    is_valid = false;
                    continue;
                }

                if (a[i] == n - 1){
                    found_peak = true;
                }
            }
        }

        region_right[current_region] = n - 1;
        if (!is_valid || !found_peak){
            cout << 0 << "\n";
            continue;
        }


        ll open_slots = 0;
        ll answer = 1;
        ll number = n;

        while (region_left.size() > 0){
            ll left = region_left.rbegin()->second;
            ll right = region_right.rbegin()->second;

            ll size = right - left + 1;

            if (a[left] < n - 1){
                while (number > a[left]){
                    if (open_slots == 0){
                        answer = 0;
                        break;
                    }
                    answer = answer*open_slots % MOD;
                    open_slots--;
                    number--;
                }
            }

            if (answer == 0) break;
            open_slots += size - 1;
            number = a[left] - 1;

            region_left.erase(a[left]);
            region_right.erase(a[left]);
        }

        if (answer == 0){
            cout << 0 << "\n";
            continue;
        }
        while (number > 0){
            if (open_slots == 0){
                answer = 0;
                break;
            }
            answer = answer*open_slots % MOD;
            open_slots--;
            number--;
        }

        cout << answer*2 % MOD << "\n";
        
    }
}