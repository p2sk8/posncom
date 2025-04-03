#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, int>>> adj(n + 1); // { weight, node }
    vector<bool> visited(n + 1, false);
    vector<int> maximumSpanningTree;
    priority_queue<pair<int, int>> pq;
    pq.push({ 0, 1 });

    for (int i=0; i<m; i++) {
        int v, u, w;
        cin >> v >> u >> w;
        adj[v].push_back({ w, u });
        adj[u].push_back({ w, v });
    }

    while (maximumSpanningTree.size() < n - 1) { 
        auto [w, v] = pq.top(); pq.pop();
        if (visited[v]) continue;
        visited[v] = true;
        if (w != 0) maximumSpanningTree.push_back(w);

        for (auto edge : adj[v]) {
            if (visited[edge.second]) continue;
            pq.push({ edge.first, edge.second });
        }

    }
    
    int sum = 0, smallest=INT_MAX, largest=INT_MIN;
    for (auto x : maximumSpanningTree) {
        sum += x;
        smallest = min(smallest, x);
        largest = max(largest, x);
    }
    cout << sum << " "; 
    // cout << largest * smallest << "\n";

    return 0;
}