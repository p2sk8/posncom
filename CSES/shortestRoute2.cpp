#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;

vector<ull> dijkstra(vector<vector<ull>>& adj, int start) {
    int n = adj.size();
    vector<ull> dist(n, ULLONG_MAX);
    vector<bool> visited(n, false);
    priority_queue<pair<ull, int>, vector<pair<ull, int>>, greater<pair<ull, int>>> pq;
    
    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty()) {
        int u = pq.top().second;
        ull d = pq.top().first;
        pq.pop();

        if (visited[u]) continue;
        visited[u] = true;

        for (int v = 1; v < n; v++) {
            if (adj[u][v] != ULLONG_MAX) { // There is an edge
                ull total = d + adj[u][v];
                if (total < dist[v]) {
                    dist[v] = total;
                    pq.push({total, v});
                }
            }
        }
    }
    
    return dist;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    
    int n, m, k;
    cin >> n >> m >> k;
    
    vector<vector<ull>> adj(n + 1, vector<ull>(n + 1, ULLONG_MAX));
    for (int i = 1; i <= n; i++) adj[i][i] = 0;
    
    for (int i = 0; i < m; i++) {
        ull u, v, w;
        cin >> u >> v >> w;
        adj[u][v] = min(adj[u][v], w);
        adj[v][u] = min(adj[u][v], w);
    }
    
    unordered_map<int, vector<ull>> res;
    for (int i = 1; i <= n; i++) {
        res[i] = dijkstra(adj, i);
    }
    
    for (int i = 0; i < k; i++) {
        int start, target;
        cin >> start >> target;
        
        if (res[start][target] == ULLONG_MAX) cout << -1 << "\n";
        else cout << res[start][target] << "\n";
    }
    
    return 0;
}
