#include <bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>>& adj, int start, int target) {
    vector<bool> visited(adj.size()); 
    vector<int> parent(adj.size(), -1);
    queue<int> q;

    q.push(start);
    visited[start] = true;

    while (q.size()) {
        int u = q.front(); q.pop();

        if (u == target) {
            int cnt = 1;
            int cur = target;
            vector<int> path;

            while (cur != start) {
                path.push_back(cur);
                cur = parent[cur];
                cnt++;
            }
            path.push_back(start);
            
            cout << cnt << "\n";
            for (int i=path.size() - 1; i>=0; i--) cout << path[i] << " ";
            cout << "\n";

            return;
        }

        for (auto v : adj[u]) {
            if (visited[v]) continue;
            q.push(v);
            parent[v] = u;
            visited[v] = true;
        }
    }

    cout << "IMPOSSIBLE\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);    
    for (int i=0; i<m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bfs(adj, 1, n);

    return 0;
}