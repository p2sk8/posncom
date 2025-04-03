#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pii pair<ll, ll>
#define dvt tuple<ll, ll, bool>

void dijkstra(vector<vector<pii>>& adj, int start, int target) {
    vector<pii> dist(adj.size(), { LLONG_MAX , LLONG_MAX });
    priority_queue<dvt, vector<dvt>, greater<dvt>> pq;
    pq.push({ 0, start, false });
    dist[start].first = 0;

    while (!pq.empty()) {
        auto [d, u, used] = pq.top();
        pq.pop();

        if (used && dist[u].second < d) continue;
        if (!used && dist[u].first < d) continue;
        
        for (auto [w, v] : adj[u]) {
            ll total = d + w;  
            if (total < dist[v].first) {
                dist[v].first = total;
                pq.push({ total, v, used });
            }

            if (!used) { 
                ll totalDiscount = d + (w / 2);
                if (totalDiscount < dist[v].second) {
                    dist[v].second = totalDiscount;
                    pq.push({ totalDiscount, v, true });
                }
            }
        }
    } 

    cout << min(dist[target].first, dist[target].second) << "\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m;
    cin >> n >> m;    

    vector<vector<pii>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({ w, v });
    }

    dijkstra(adj, 1, n);
    return 0;
}
