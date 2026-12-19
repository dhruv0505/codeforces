#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;
bool subtract;

ll subset_count(int width){
    ll ones = 1;
    ll zeros = 1;

    if (width > 1){
        subtract = false;
    }

    for (int i = 1; i < width; i++){

        ll newones = (zeros + ones) % MOD;
        zeros = ones;
        ones = newones;
    }

    return (ones + zeros) % MOD;
}


int main (){
    int t; cin >> t;

    while (t--){
        int n; cin >> n;

        int a[n];
        int p[n + 1] = {0};
        for (int i = 0; i < n; i++){
            cin >> a[i];
            if (a[i] != 0 && a[i] != -1){
                p[max(i - a[i] + 1, 0)] -= 1; 
                p[min(i + a[i], n)] += 1;
            }
        }

        int value = 0;
        int type[n] = {0};
        for (int i = 0; i < n; i++){
            value += p[i];
            if (value < 0){
                type[i] = -1;
            }
        }

        bool valid = true;
        for (int i = 0; i < n; i++){
            if (a[i] != -1){
                int forced = -1;
                if (a[i] == 0){
                    forced = i;
                } else if (i - a[i] < 0){
                    if (i + a[i] >= n){
                        valid = false;
                        break;
                    }
                    forced = i + a[i];
                } else if (i + a[i] >= n){
                    forced = i - a[i];
                } else if (type[i - a[i]] == -1){
                    forced = i + a[i];
                } else if (type[i + a[i]] == -1){
                    forced = i - a[i];
                }

                if (forced == -1){
                    continue;
                }

                if (type[forced] == -1){
                    valid = false;
                    break;
                }

                type[forced] = 1;
            }
        }

        if (!valid){
            cout << "0\n";
            continue;
        }

        int prevlen = 0;
        int gap = 0;
        ll answer = 1;
        subtract = true;

        for (int i = 0; i < n; i++){
            if (type[i] == -1){
                gap++;
            } else if (type[i] == 1){
                subtract = false;
                if (prevlen > 0){
                    answer = (answer * subset_count(prevlen)) % MOD;
                }
                gap = 0;
                prevlen = 0;
            } else {
                if (gap % 2 == 1 && prevlen > 0){
                    answer = (answer * subset_count(prevlen)) % MOD;
                    prevlen = 0;
                } else if (a[i - gap/2] == -1 && prevlen > 0){
                    answer = (answer * subset_count(prevlen)) % MOD;
                    prevlen = 0;
                }
                gap = 1;
                prevlen += 1;
            }
        }
        if (prevlen > 0){
            answer = (answer * subset_count(prevlen)) % MOD;
        }

        if (subtract){
            answer = (answer + MOD - 1) % MOD;
        }

        cout << answer << "\n";


    }
}