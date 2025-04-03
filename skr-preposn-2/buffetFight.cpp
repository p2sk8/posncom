#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;    
    cin >> n >> m;

    int ci[n], co[n];
    for (int i=0; i<n; i++) cin >> ci[i];
    for (int i=0; i<n; i++) cin >> co[i];

    vector<vector<int>> adj(n);
    for (int i=0; i<m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    // dijkstras
    vector<int> dist(n, INT_MAX);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[0] = 0;
    pq.push({ 0, 0 });

    while (pq.size()) {
        int d = pq.top().first; 
        int u = pq.top().second; 
        pq.pop();
       
        if (dist[u] < d) continue;

        for (auto v : adj[u]) {
            int w = co[u] + ci[v];
            int total = d + w;
            if (total < dist[v]) {
                dist[v] = total;
                pq.push({ total, v });
            }
        }
    }

    for (int i=0; i<n; i++) cout << (dist[i] == INT_MAX ? -1 : dist[i]) << " ";
    cout << "\n";

    return 0;
}