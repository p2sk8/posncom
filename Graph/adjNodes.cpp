#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n, vector<int>(n));

    for (int i=0; i<m; i++) {
        int v, u;
        cin >> v >> u;
        adj[v][u] = 1;
        // adj[u][v] = 1;
    }

    for (int v=0; v<n; v++) {
        for (int u=0; u<n; u++) {
            if (adj[v][u]) cout << u << " ";
        }
        cout << "\n";
    }
 

    return 0;
}