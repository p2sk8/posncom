#include <bits/stdc++.h>
using namespace std;

int getParent(vector<int>& parent, int i) {
    if (parent[i] == i) return i;
    return parent[i] = getParent(parent, parent[i]);
}

void unify(vector<int>& parent, vector<int>& groupCnt, int a, int b) {
    int parentA = getParent(parent, a);
    int parentB = getParent(parent, b); 

    if (parentA == parentB) return;

    int to = parentA, from = parentB;
    if (groupCnt[from] > groupCnt[to]) swap(to, from);

    groupCnt[to] += groupCnt[from];
    groupCnt[from] = 0;
    parent[from] = to;
}

void print(vector<int>& arr) {
    for (auto x : arr) cout << x << " ";
    cout << "\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;

    vector<int> parent(n + 1);
    for (int i=1; i<=n; i++) parent[i] = i;
    vector<int> groupCnt(n + 1, 1);
    groupCnt[0] = 0;
    
    for (int i=0; i<m; i++) {
        int a, b;
        cin >> a >> b;
        unify(parent, groupCnt, a, b);
    }

    vector<pair<int, int>> res;
    int prev = 0;
    for (int i=1; i<=n; i++) {
        if (groupCnt[i]) {
            unify(parent, groupCnt, prev, i);
            if (prev != 0) res.push_back({ prev, i });
            prev = i;
        }
    }

    cout << res.size() << "\n";
    for (auto x : res) {
        cout << x.first << " " << x.second << "\n";
    }

    return 0;
}