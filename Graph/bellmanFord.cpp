#include <bits/stdc++.h>
#define INF 1000
using namespace std;

int bellmanFord(int start, int target, vector<vector<pair<int, int> > >& adj) {
    vector<int> dist(adj.size(), INF);
    dist[start] = 0;

    for (int i=0; i<adj.size() - 1; i++) {
        for (int from=1; from<adj.size(); from++) {
            for (auto edge : adj[from]) {
                if (dist[from] + edge.first < dist[edge.second]) {
                    dist[edge.second] = dist[from] + edge.first;
                }
            }
        }
    }

    for (int i=0; i<adj.size() - 1; i++) {
        for (int from=1; from<adj.size(); from++) {
            for (auto edge : adj[from]) {
                if (dist[from] + edge.first < dist[edge.second]) {
                    dist[edge.second] = -INF;
                }
            }
        }
    }
    
    return dist[target];
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int> > > adj(n + 1); // { weight, node } 

    for (int i=1; i<=m; i++) {
        int v, u, w;
        cin >> v >> u >> w;
        adj[v].push_back({ w, u });
    }

    int start, target;
    cin >> start >> target;
    cout << bellmanFord(start, target, adj) << "\n";

    return 0;
}