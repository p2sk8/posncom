#include <bits/stdc++.h>
#define ull unsigned long long
#define ll long long
#define pii pair<int, int>
using namespace std;

int n, m, k;
const ll mod = 1e9 + 7;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m >> k;
    vector<vector<pii>> adj(n + 1);
    for (int i=0; i<m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({ w, v });
        adj[v].push_back({ w, u });
    }

    ll mst = 0;
    vector<bool> visited(n + 1, false);
    priority_queue<int> maxPq;

    for (int i=1; i<=n; i++) {
        if (visited[i] == false) {
            priority_queue<pii, vector<pii>, greater<pii>> pq; 
            pq.push({ 0, i });

            while (pq.size()) {
                int u = pq.top().second;
                int minD = pq.top().first;
                pq.pop();
                
                if (visited[u]) continue;
                visited[u] = true;
                mst += minD; 
                maxPq.push(minD);

                for (auto edge : adj[u]) {
                    int v = edge.second;
                    int d = edge.first;
                    if (visited[v] == false) {
                        pq.push({ d, v });
                    }
                }
            }

        }
    }

    for (int i=0; i<k; i++) {
        mst -= maxPq.top();
        maxPq.pop();
    }

    cout << mst % mod << "\n";

    return 0;
}