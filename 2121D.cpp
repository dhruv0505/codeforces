#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;

        pair<int, int> positions[2*n + 1];

        int a[n];
        int b[n];
        for (int i = 0; i < n; i++){
            cin >> a[i];
            positions[a[i]] = {0, i};
        }
        for (int i = 0; i < n; i++){
            cin >> b[i];
            positions[b[i]] = {1, i};
        }

        queue<string> instructions;
        int next_a_pos = 0;
        int next_b_pos = 0;
        for (int i = 1; i <= 2*n; i++){
            if (positions[i].first == 0){
                while (positions[i].second != next_a_pos){
                    int swap_index = positions[i].second - 1;
                    instructions.push("1 " + to_string(swap_index + 1) + "\n");
                    a[positions[i].second] = a[swap_index];
                    a[swap_index] = i;

                    positions[i] = {0, swap_index};
                    positions[a[swap_index + 1]] = {0, swap_index + 1};
                }
                next_a_pos++;
            } else {
                while (positions[i].second != next_b_pos){
                    int swap_index = positions[i].second - 1;
                    instructions.push("2 " + to_string(swap_index + 1) + "\n");
                    b[positions[i].second] = b[swap_index];
                    b[swap_index] = i;

                    positions[i] = {1, swap_index};
                    positions[b[swap_index + 1]] = {1, swap_index + 1};
                }
                next_b_pos++;
            }
        }

        for (int i = 0; i < n; i++){
            if (a[i] > b[i]){
                instructions.push("3 " + to_string(i + 1) + "\n");
            }
        }

        cout << instructions.size() << endl;
        while (!instructions.empty()){
            cout << instructions.front();
            instructions.pop();
        }
    }
}