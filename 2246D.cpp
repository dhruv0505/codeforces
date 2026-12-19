#include <bits/stdc++.h>
using namespace std;

long long moves[(int) pow(2, 17) + 1] = {0};
long long compute_moves(long long value){
    if (value == 0) return 0;
    if (moves[value] != 0) return moves[value];

    if (value % 2 == 0){
        moves[value] = compute_moves(value / 2) + 1;
    } else {
        moves[value] = compute_moves(value - 1) + 1;
    }
    return moves[value];
}

int main(){
    int t; cin >> t;

    while (t--){




        int n; cin >> n;
        long long cost[18] = {0};
        for (int i = 0; i < n; i++){
            long long a; cin >> a;
            long long individual_best = LLONG_MAX;
            for (int e = 17; e >= 0; e--){
                long long m = pow(2, e);
                long long individual;
                if (a % m == 0){
                    individual = e + compute_moves(a/m);
                } else {
                    individual = e + compute_moves(a/m + 1) + m - a%m;
                }
                individual_best = min(individual_best, individual);
                cost[e] += individual_best - e;
            }

        }

        long long answer = LLONG_MAX;
        for (int i = 0; i <= 17; i++){
            answer = min(answer, cost[i] + i);
        }
        cout << answer << endl;
    }
}