#include <bits/stdc++.h>
using namespace std;

int getNoTeam(vector<int>& teamed) {
    for (int i=1; i<teamed.size(); i++)  {
        if (teamed[i] == 0) return i;
    }
    return -1;
}

int toOpp(int team) {
    if (team == 1) return 2;
    if (team == 2) return 1;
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

    vector<int> teamed(n + 1);
    
    while (1) {
        int start = getNoTeam(teamed);
        if (start == -1) break;
        queue<int> q;
        q.push(start);
        teamed[start] = 1;

        while (q.size()) {
            int u = q.front(); q.pop();
            for (auto v : adj[u]) {
                if (teamed[u] == teamed[v]) {
                    cout << "IMPOSSIBLE\n";
                    return 0;
                }
                
                if (teamed[v]) continue;

                teamed[v] = toOpp(teamed[u]);
                q.push(v);
            }
        }
    }
    
    for (int i=1; i<=n; i++) cout << teamed[i] << " ";
    cout << "\n";

    return 0;
}