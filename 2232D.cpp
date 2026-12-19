#include <bits/stdc++.h>
using namespace std;

vector<int> a(20);
string s;
int num = 0;

void solve(int upper, int start, int target){

    int dump = 6 - start - target;
    for (int i = upper; i >= 0; i--){
        if (i == 0){
            num += 1;
            s += "1 " + to_string(start) + " " + to_string(target) + "\n";
        } else if (a[i] != i){
            solve(i - a[i] - 1, start, dump);
            num += 1;
            s += to_string(i + 1) + " " + to_string(start) + " " + to_string(target) + "\n";

            
            if (a[i] != 0){
                solve(i - a[i] - 1, dump, start);
            } else {
                start = dump;
                dump = 6 - start - target;
            }
        } else {
            num += 1;
            s += to_string(i + 1) + " " + to_string(start) + " " + to_string(target) + "\n";
        }
    }

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--){
        int n; cin >> n;

        bool valid = true;
        for (int i = 0; i < n; i++){
            int ai; cin >> ai;
            a[i] = ai;

            if (ai > i){
                valid = false;
            }
        }

        if (!valid){
            cout << "NO\n";
        } else {
            cout << "YES\n";
            num = 0;
            s = "";
            solve(n - 1, 1, 3);
            cout << num << "\n";
            cout << s;
        }
    }
}