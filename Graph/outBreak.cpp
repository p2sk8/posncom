#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int h, n, st, m;    
    cin >> h >> n >> st >> m; 
    vector<vector<pair<int, int>>> adj(n); // { weight node }
    vector<int> dist(n, INT_MAX);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    for (int i=0; i<m; i++) {
        int v, u, w;
        cin >> v >> u >> w;
        adj[v].push_back({ w, u });
        adj[u].push_back({ w, v });
    }

    // dijkstra's algorithm
    pq.push({ 0, st });
    while (pq.size()) {
        auto [w, v] = pq.top(); pq.pop();
        if (dist[v] <= w) continue;
        dist[v] = w;

        for (auto edge : adj[v]) {
            if (dist[edge.second] != INT_MAX) continue;
            pq.push({ w + edge.first, edge.second });
        }
    }

    int res = 0;
    for (auto d : dist) {
        if (d > h) res++;
    }
    cout << res << "\n";

    return 0;
}