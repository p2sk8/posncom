#include <bits/stdc++.h>
using namespace std;

bool findCycleUtil(int u, vector<vector<int>>& adj, vector<int>& cyclePath, vector<int>& recStack, vector<int>& parent) {
    recStack[u] = 1;

    for (auto v : adj[u]) {
        if (recStack[v] == 0) {
            parent[v] = u;
            if (findCycleUtil(v, adj, cyclePath, recStack, parent)) 
                return true;
        } else if (recStack[v] == 1 && parent[u] != v) {
            cyclePath.push_back(v);
            int cur = u;
            while (cur != v) {
                cyclePath.push_back(cur);
                cur = parent[cur];
            }
            cyclePath.push_back(v);
            return true;
        }
    }

    recStack[u] = 2;
    return false;
}

bool findCycle(vector<vector<int>>& adj, vector<int>& cyclePath) {
    vector<int> recStack(adj.size());
    vector<int> parent(adj.size(), -1);

    for (int i=1; i<adj.size(); i++) {
        if (recStack[i] == 0 && findCycleUtil(i, adj, cyclePath, recStack, parent)) {
            reverse(cyclePath.begin(), cyclePath.end());
            return true;
        }
    }

    return false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int V, E;
    cin >> V >> E;
    vector<vector<int>> adj(V + 1);
    vector<int> cyclePath;
    return 0;
    for (int i=0; i<E; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if (findCycle(adj, cyclePath)) {
        cout << cyclePath.size() << "\n";    
        for (auto p : cyclePath) cout << p << " ";
        cout << "\n";
    } else {
        cout << "IMPOSSIBLE\n";
    }

    return 0;
}