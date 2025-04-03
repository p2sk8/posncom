#include <bits/stdc++.h>
#define pii pair<long long, long long>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; 
    cin >> n >> m;

    vector<vector<pii>> adj(n + 1);
    vector<long long> dist(n + 1, LLONG_MAX);
    priority_queue<pii, vector<pii>, greater<pii>> pq; // { weight, node }
    vector<bool> visited(n + 1, false);
    int visitedCount = 0;

    for (int i=0; i<m; i++) {
        int v, u, w;
        cin >> v >> u >> w;
        adj[v].push_back({ w, u });
    }
    
    // dijkstra's algorithm
    pq.push({ 0, 1 });
    while (visitedCount != n) {
        auto [curDist, curNode] = pq.top(); pq.pop();
        if (dist[curNode] <= curDist) continue;
        dist[curNode] = curDist;
        if (visited[curNode] == false) {
            visitedCount++;
            visited[curNode] = true;
        }

        for (auto nextNode : adj[curNode]) {
            if (visited[nextNode.second]) continue;
            pq.push({ curDist + nextNode.first, nextNode.second });
        }
    }

    for (int v=1; v<=n; v++) cout << dist[v] << " ";
    cout << "\n";

    return 0;
}