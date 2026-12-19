#include <bits/stdc++.h>
using namespace std;

int depth = 0;

int subtree_min[2*((int) pow(2, 21)) - 1];
int subtree_max[2*((int) pow(2, 21)) - 1];
int subtree_r[2*((int) pow(2, 21)) - 1];

void pull(int node, int current_depth){
    if (current_depth == depth){
        return;
    } else {
        pull(2*node + 1, current_depth + 1);
        pull(2*node + 2, current_depth + 1);
        subtree_min[node] = min(subtree_min[2*node + 1], subtree_min[2*node + 2]);
        subtree_max[node] = max(subtree_max[2*node + 1], subtree_max[2*node + 2]);
        if (subtree_min[2*node + 2] < subtree_max[2*node + 1]){
            subtree_r[node] = depth - current_depth - 1;
        } else {
            subtree_r[node] = max(subtree_r[2*node + 1], subtree_r[2*node + 2]);
        }
    }
}

void initialize(vector<int> arr){
    int n = 0;
    while (pow(2, n) < arr.size()) n++;
    depth = n;
    int index = 0;
    for (int i = pow(2, n) - 1; i < pow(2, n + 1) - 1; i++){
        subtree_r[i] = -1;
        if (index < arr.size()){
            subtree_min[i] = arr[index];
            subtree_max[i] = arr[index];
        } else {
            subtree_min[i] = subtree_max[i] = INT_MAX;
        }
        index++;
    }

    pull(0, 0);
}

void push(int node, int current_depth){
    subtree_min[node] = min(subtree_min[2*node + 1], subtree_min[2*node + 2]);
    subtree_max[node] = max(subtree_max[2*node + 1], subtree_max[2*node + 2]);
    if (subtree_min[2*node + 2] < subtree_max[2*node + 1]){
        subtree_r[node] = depth - current_depth - 1;
    } else {
        subtree_r[node] = max(subtree_r[2*node + 1], subtree_r[2*node + 2]);
    }
    if (current_depth != 0) {
        push((node - 1)/2, current_depth - 1);
    }
}

void reassign(int index, int x){
    int node = (int) pow(2, depth) - 1 + index;
    subtree_min[node] = x;
    subtree_max[node] = x;

    if (depth != 0) {
        push((node - 1)/2, depth - 1);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin >> t;
    while (t--){
        int n, q; cin >> n >> q;

        vector<int> arr(n);
        for (int i = 0; i < n; i++){
            int a; cin >> a;
            arr[i] = a;
        }

        initialize(arr);
        cout << (int) pow(2, subtree_r[0]) << "\n";

        for (int j = 0; j < q; j++){
            int i, x; cin >> i >> x;
            reassign(i, x);
            cout << (int) pow(2, subtree_r[0]) << "\n";
        }


    }
}