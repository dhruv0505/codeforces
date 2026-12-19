#include <bits/stdc++.h>
using namespace std;

string line;

bool check(bool m1, bool m2, int index){
    if (index == line.size()){
        return true;
    }

    if (!m1 && !m2 && (line[index] == '1' || line[index] == '?')){
        return check(m2, true, index + 1);
    } else if (!m1 && m2 && (line[index] == '1' || line[index] == '?')){
        return check(m2, true, index + 1);
    } else if (m1 && !m2 && (line[index] == '0' || line[index] == '?')){
        return check(m2, false, index + 1);
    } else if (m1 && m2 && (line[index] == '0' || line[index] == '?')){
        return check(m2, false, index + 1);
    }
    return false;
}

int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        cin >> line;
        int answer = 0;
        if (line[0] == '0' || line[0] == '?'){
            if (line[1] == '0' || line[1] == '?'){
                if (check(false, false, 2)){
                    answer += 1;
                }
            }
            if (line[1] == '1' || line[1] == '?'){
                if (check(false, true, 2)){
                    answer += 1;
                }
            }
        }

        
        if (line[0] == '1' || line[0] == '?'){
            if (line[1] == '0' || line[1] == '?'){
                if (check(true, false, 2)){
                    answer += 1;
                }
            }
            if (line[1] == '1' || line[1] == '?'){
                if (check(true, true, 2)){
                    answer += 1;
                }
            }
        }

        cout << answer << endl;
    }
}