#include <bits/stdc++.h>
using namespace std;

int n, m;
int st, des;
vector<vector<int>> adj;

int bfs() {
    vector<bool> visited(n, false);
    queue<pair<int, int>> q;
    q.push({ st, 0 });
    visited[st] = true;

    while (q.size()) {
        auto [v, cnt] = q.front(); q.pop();
        if (v == des) { return cnt; }

        // cout << v << " " << cnt << "\n";

        for (int u=1; u<=n; u++) {
            if (adj[v][u] == 1 && !visited[u]) {
                visited[u] = true;
                q.push({ u, cnt + 1 });
                // cout << "push\n";
            }
        } 
    }

    // cout << "empty\n";
    if (visited[des] == false) return 0;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m;
    cin >> st >> des;
    adj.resize(n + 10, vector<int>(n + 10, 0)); 

    for (int i=0; i<m; i++) {
        int v, u;
        cin >> v >> u;
        adj[v][u] = 1;
        adj[u][v] = 1;
    }


    // for (int i=0; i<n; i++) {
    //     for (int j=0;j<n;j++) cout << adj[i][j] << " ";
    //     cout << "\n";
    // }

    // cout << "\n";
    int res = bfs();

    if (res == 0) cout << '0' << "\n";
    else cout << res << "\n";

    return 0;
}