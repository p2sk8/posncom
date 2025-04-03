#include <bits/stdc++.h>
using namespace std;

int dfs(vector<vector<int>>& adj, vector<bool>& visited, vector<int>& path, int prev, int start) {

}

void findCycle(vector<vector<int>>& adj) {
    vector<bool> visited(adj.size());
    vector<int> path;
    dfs(adj, visited, path, 0, 1);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);

    for (int i=0; i<n; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    findCycle(adj);

    return 0;
}