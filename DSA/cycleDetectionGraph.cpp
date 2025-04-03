#include <bits/stdc++.h>
using namespace std;

void print(vector<int>& arr) {
    for (auto x : arr) cout << x << " ";
    cout << "\n";
}

bool isCycleUtil(int u, vector<vector<int>>& adj, vector<int>& recStack, vector<int>& cyclePath, vector<int>& parent, bool isDirected) {
    recStack[u] = 1;

    for (auto v : adj[u]) {
        if (recStack[v] == 0) {
            // keep finding cycle in dfs
            parent[v] = u;
            if (isCycleUtil(v, adj, recStack, cyclePath, parent, isDirected)) 
                return true;
        } else if (recStack[v] == 1 && (isDirected || parent[u] != v)) { // undirected will check that it not cycle back to parent first
            // found cycle
            cyclePath.push_back(v); // start of cycle
            int cur = u; // right before cycle
            while (cur != v) {
                cyclePath.push_back(cur);
                cur = parent[cur];
            }
            cyclePath.push_back(v); // close the cycle
            return true;
        }
    }

    recStack[u] = 2; // mark as processed (useful in isCyclic while for looping)
    return false;
}

bool isCycle(vector<vector<int>>& adj, vector<int>& cyclePath, bool isDirected=true) {
    int V = adj.size();
    // 0 => not visited
    // 1 => in recursion stack (in current dfs path)
    // 2 => processed
    vector<int> recStack(V, 0);
    vector<int> parent(V, -1);

    for (int i=0; i<V; i++) {
        if (recStack[i] == 0 && isCycleUtil(i, adj, recStack, cyclePath, parent, isDirected)) {
            reverse(cyclePath.begin(), cyclePath.end());
            return true;
        }
    }

    return false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<vector<int>> adj(4);    
    vector<int> cyclePath;
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[3].push_back(1);
    adj[1].push_back(3);

    adj[3].push_back(2);
    adj[2].push_back(3);
    
    if (isCycle(adj, cyclePath, false)) {
        print(cyclePath);
    }

    return 0;
}