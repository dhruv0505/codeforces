#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t; cin >> t;

    while (t--){
        long long n, k; cin >> n >> k;

        long long a[n];
        for (long long i = 0; i < n; i++){
            long long ai; cin >> ai;
            a[i] = ai;
        }

        long long initial = 0;
        vector<pair<long long, long long>> ranges;
        for (long long i = 0; i < n; i++){
            long long bi; cin >> bi;
            ranges.push_back({min(a[i], bi), max(a[i], bi)});
            initial += abs(a[i] - bi);
        }


        sort(ranges.begin(), ranges.end());

        long long farthest = 0;
        bool found = false;
        for (long long i = 0; i < n; i++){
            if (ranges[i].first <= farthest){
                found = true;
                break;
            }

            farthest = max(farthest, ranges[i].second);
        }

        if (found){
            cout << initial << "\n";
        } else {
            long long previous = 0;
            long long best = LLONG_MAX;
            for (long long i = 0; i < n; i++){
                if (i != 0){
                    best = min(best, ranges[i].first + ranges[i].second - previous - ranges[i].second + ranges[i].first);
                }

                previous = 2*ranges[i].second;
            }

            cout << initial + best << "\n";
        }
    }
}