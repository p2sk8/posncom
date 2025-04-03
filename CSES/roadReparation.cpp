#include <bits/stdc++.h>
#define ull unsigned long long
#define Edge tuple<ull, int, int>
using namespace std;

int getParent(vector<int>& parent, int i) {
    if (parent[i] == i) return i;
    return parent[i] = getParent(parent, parent[i]);
}

bool unify(vector<int>& parent, int a, int b) { 
    int parentA = getParent(parent, a);
    int parentB = getParent(parent, b);
    if (parentA == parentB) return false;
    parent[parentA] = parentB;
    return true;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;

    priority_queue<Edge, vector<Edge>, greater<Edge>> pq;
    vector<int> parent(n + 1);
    ull mst = 0;
    int edgesCnt = 0;

    for (int i=0; i<m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        pq.push({ w, u, v });
    }

    for (int i=1; i<=n; i++) parent[i] = i;

    while (pq.size() && edgesCnt < n - 1) {
        int a = get<1>(pq.top());
        int b = get<2>(pq.top());
        ull w = get<0>(pq.top());
        pq.pop();
        
        if (unify(parent, a, b)) {
            mst += w;
            edgesCnt++;
        }
    }


    if (edgesCnt == n - 1) cout << mst << "\n";
    else cout << "IMPOSSIBLE\n"; 

    return 0;
}