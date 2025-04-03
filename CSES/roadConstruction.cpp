#include <bits/stdc++.h>
using namespace std;

int getParent(vector<int>& parent, int i) {
    if (parent[i] == i) return i;
    return parent[i] = getParent(parent, parent[i]);
}

void unify(vector<int>& parent, vector<int>& groupCnt, int a, int b, int& groups, int& largest) {
    int parentA = getParent(parent, a);
    int parentB = getParent(parent, b); 

    if (parentA == parentB) return;

    int to, from;
    if (groupCnt[parentA] > groupCnt[parentB]) {
        to = parentA;
        from = parentB;
    } else {
        to = parentB;
        from = parentA;
    }

    // cout << "merge: " << from << " to " << to << "\n";

    groupCnt[to] += groupCnt[from];
    groupCnt[from] = 0;
    parent[from] = to;
    groups--;
    largest = max(largest, groupCnt[to]);
}

void print(vector<int>& arr) {
    for (auto x : arr) {
        cout << x << " ";
    } cout << "\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;

    vector<int> parent(n + 1);
    for (int i=1; i<=n; i++) parent[i] = i;
    vector<int> groupCnt(n + 1, 1);
    int groups = n; 
    int largest = 1;
    
    for (int i=0; i<m; i++) {
        int a, b;
        cin >> a >> b;

        unify(parent, groupCnt, a, b, groups, largest);
        // print(parent);

        cout << groups << " ";
        cout << largest << "\n";
    }

    return 0;
}