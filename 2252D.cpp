#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve_region(vector<ll>& answer, int start_index) {
    set<pair<ll, int>> difference;
    ll left = answer[start_index - 1];
    vector<ll> add_back(answer.size() - start_index, 0);
    for (int i = start_index; i < answer.size(); i++) {
        difference.insert({answer[i] - answer[i - 1], i});
    }


    ll subtract_off = 0;
    for (int i = start_index; i < answer.size() - 1; i++) {
        subtract_off += add_back[i - start_index];

        ll currentdiff = answer[i] + subtract_off - answer[i - 1];
        difference.erase({currentdiff, i});
        ll mindiff = difference.begin()->first;
        int window_end = difference.begin()->second;
        
        if (currentdiff - mindiff > 0){
            ll d = currentdiff - mindiff;
            subtract_off -= d;
            add_back[window_end - start_index] += d;
            difference.erase({mindiff, window_end});
            difference.insert({mindiff + d, window_end});
        }

        answer[i] += subtract_off;
    }

}

int main(){	
    
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        vector<ll> answer;
        int region_start = -1;

        ll m1 = -1;
        ll m2 = -1;

        for (int i = 0; i < n; i++){
            ll a; cin >> a;
            if (i >= 2){
                if ((m2 % 2 + 2) % 2 == (a % 2 + 2) % 2){
                    if (region_start == -1){
                        region_start = i - 1;
                    }
                } else {
                    if (region_start != -1){
                        solve_region(answer, region_start);
                        region_start = -1;
                    }
                }
            }

            answer.push_back(a);

            
            if (i == n - 1 && region_start != -1){
                solve_region(answer, region_start);
            }

            m2 = m1;
            m1 = a;
        }

        

        for (int i = 0; i < n; i++){
            if (i == n - 1){
                cout << answer[i] << "\n";
                continue;
            }
            cout << answer[i] << " ";
        }
    }
}