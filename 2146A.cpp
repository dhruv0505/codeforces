#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;
        int num_occurences[n + 1] = {0};

        for (int i = 0; i < n; i++){
            int a; cin >> a;
            num_occurences[a]++;
        }

        multiset<int> occurences;
        int distinct_numbers = 0;
        for (int i = 1; i <= n; i++){
            if (num_occurences[i] > 0){
                distinct_numbers++;
                occurences.insert(num_occurences[i]);
            }
        }

        int answer = 0;
        int num_used = 0;

        for (auto it = occurences.begin(); it != occurences.end(); it++){
            answer = max((*it)*(distinct_numbers - num_used), answer);
            num_used++;
        }

        cout << answer << "\n";
    }
}