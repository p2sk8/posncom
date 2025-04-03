#include <bits/stdc++.h>
#define pii pair<long long, long long>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m, q; 
    cin >> n >> m >> q;

    vector<vector<pii>> adj(n + 1); 

    for (int i=0; i<m; i++) {
        int v, u, w;
        cin >> v >> u >> w;
        adj[v].push_back({ w, u });
    }
    
    // dijkstra's algorithm
    for (int i=1; i<=q; i++) {
        int start, target;
        cin >> start >> target;

        vector<long long> dist(n + 1, LLONG_MAX);
        priority_queue<pii, vector<pii>, greater<pii>> pq; // { weight, node }
        vector<bool> visited(n + 1, false);
        int visitedCount = 0;
        pq.push({ 0, start });

        while (pq.size() && visitedCount != n) {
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

        long long res = dist[target];
        if (res == LLONG_MAX) cout << "-1\n";
        else cout << res << "\n";
    }     

    return 0;
}