#include <bits/stdc++.h>
#define vivi vector<vector<int>>
using namespace std;

int getShortestPathBFS(vivi& graph, int source, int target) {
    vector<bool> visited(graph.size(), false);
    queue<pair<int, int>> q; // { node, depth }

    q.push({ source, 0 });
    visited[source] = true;

    while (q.size()) {
        auto [cur, dist] = q.front();
        q.pop();

        if (cur == target) return dist;

        for (auto v : graph[cur]) {
            if (!visited[v]) {
                visited[v] = true;
                q.push({ v, dist + 1 });
            }
        } 
    }

    return -1;
}

void addUndirEdge(vivi& graph, int v, int u) {
    graph[v].push_back(u);
    graph[u].push_back(v);
}

void print(const vivi& graph) {
    for (int i = 0; i < graph.size(); i++) {
        cout << i << ": ";
        for (int neighbor : graph[i]) {
            cout << neighbor << " ";
        }
        cout << "\n";
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
   
    vivi graph1(6);
    addUndirEdge(graph1, 0, 1);
    addUndirEdge(graph1, 0, 2);
    addUndirEdge(graph1, 1, 3);
    addUndirEdge(graph1, 2, 3);
    addUndirEdge(graph1, 2, 5);
    addUndirEdge(graph1, 3, 4);
    addUndirEdge(graph1, 4, 5);
    print(graph1);
    cout << getShortestPathBFS(graph1, 0, 5) << "\n";

    return 0;
}