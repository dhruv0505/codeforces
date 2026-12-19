#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while (t--){
        int n, m; cin >> n >> m;

        int max_value = 0;
        int max_r;
        int max_c;
        int max_count = 0;

        int grid[n][m];

        for (int i = 0; i < n; i++){
            for (int j = 0; j < m; j++){
                int x; cin >> x;
                grid[i][j] = x;

                if (x > max_value) {
                    max_count = 1;
                    max_value = x;
                    max_r = i;
                    max_c = j;
                } else if (x == max_value) {
                    max_count++;
                }
            }
        }


        if (max_count == 1){
            cout << max_value - 1 << endl;
        } else {
            int row_used = -1;
            bool failed = false;
            for (int i = 0; i < n; i++){
                int max_count_on_row = 0;
                for (int j = 0; j < m; j++){
                    int x = grid[i][j];
                    if (x == max_value){
                        max_count_on_row++;
                    }
                }

                if (max_count_on_row > 1){
                    if (row_used == -1){
                        row_used = i;
                    } else {
                        failed = true;
                        break;
                    }
                }
            }

            if (failed){
                cout << max_value << endl;
                continue;
            }

            
            int column_used = -1;
            unordered_map<int, int> column_count;
            for (int i = 0; i < n; i++){
                for (int j = 0; j < m; j++){
                    int x = grid[i][j];
                    
                    if (x == max_value){
                        if (row_used == -1){
                            if (column_count.find(j) == column_count.end()){
                                column_count[j] = 1;
                                if (column_count.size() > 2){
                                    failed = true;
                                    break;
                                }
                            } else {
                                column_count[j]++;
                                if (column_count.size() == 2){
                                    if ((*(column_count.begin())).second > 1 && (*next(column_count.begin())).second > 1){
                                        failed = true;
                                        break;
                                    }
                                }
                            }
                        } else {
                            if (i != row_used){
                                if (column_used == -1){
                                    column_used = j;
                                } else if (column_used != j){
                                    failed = true;
                                    break;
                                }
                            }
                        }
                    }
                }

                if (failed) {
                    break;
                }
            }

            if (failed){
                cout << max_value << endl;
            } else {
                cout << max_value - 1 << endl;
            }
        }
    }
}