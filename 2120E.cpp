#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t; cin >> t;

    while (t--){
        int n, k; cin >> n >> k;

        map<int, int> count;

        for (int i = 0; i < n; i++){
            int ai; cin >> ai;

            if (count.find(i) == count.end()){
                count[i] = 1;
            } else {
                count[i]++;
            }
        }

        
        pair<int, int> large = *(count.rbegin());
        pair<int, int> small = *(count.begin());

        count.erase(count.rbegin())
        count.erase(count.begin())


        int large_offset = 0;
        int small_offset = 0;


        while (large.first - small.first > k && count.size() > 0){

            pair<int, int> next_large = *(count.rbegin())
            int move_large = (large.first - next_large.first)*large.second - large_offset;

            
            pair<int, int> next_small = *(count.begin())
            int move_small = (next_small.first - small.first)*small.second - small_offset;

            if (next_large.first - next_small.first < k){
                break;
            } else {
                if (move_large < move_small){
                    next_large.second += large.second;
                    large = next_large;
                    large_offset = 0;

                    count.erase(count.rbegin());

                    move_large -= small.second - small_offset;
                    small.first++;

                    small.first += move_large/small.second;
                    small_offset = move_large % small.second;
                } else if (move_small < move_large){
                    next_small.second += small.second;
                    small = next_small;
                    small_offset = 0;

                    count.erase(count.begin());

                    move_small -= large.second - large_offset;
                    large.first--;

                    large.first -= move_small/large.second;
                    large_offset = move_small % large.second;
                } else {
                    next_small.second += small.second;
                    small = next_small;
                    small_offset = 0;

                    count.erase(count.begin());

                    next_large.second += large.second;
                    large = next_large;
                    large_offset = 0;

                    count.erase(count.rbegin());
                }
            }

        }

    }
}