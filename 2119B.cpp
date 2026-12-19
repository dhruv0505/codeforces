#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t; cin >> t;

    while (t--){
        int n; cin >> n;

        float px, py, qx, qy;
        cin >> px >> py >> qx >> qy;

        vector<float> distances;

        distances.push_back(sqrt(((px - qx)*(px - qx) + (py - qy)*(py - qy))));

        for (int i = 0; i < n; i++){
            float a; cin >> a;
            distances.push_back(a);
        }

        sort (distances.begin(), distances.end());

        float sum = 0;
        for (int j = 0; j < n; j++){
            sum += distances[j];
        }

        if (sum < distances[n]){
            cout << "NO" << "\n";
        } else {
            cout << "YES" << "\n";
        }
    }
}