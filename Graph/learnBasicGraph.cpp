#include <bits/stdc++.h>
#define vivi vector<vector<int>>
using namespace std;

vector<vector<int>> createAdjMatrix(int n) {
    vector<vector<int>> adj;

    for (int i=0; i<n; i++) {
        adj.push_back(vector<int>(n));
    }

    return adj;
}

unordered_map<int, vector<pair<int, int>>> adjMatrixToList(vector<vector<int>> graph) {
    unordered_map<int, vector<pair<int, int>>> adj;

    for (int i=0; i<graph.size(); i++) {
        for (int j=0; j<graph.size(); j++) {
            if (graph[i][j]) {
                adj[i].push_back({ graph[i][j], j }); // { weight, destination }
            }
        }
    }

    return adj;
}

void addEdge(vector<vector<int>>& adj, int from, int to, int weight=1) {
    adj[from][to] = weight;
}

void print(vector<vector<int>>& arr) {
    cout << "_: ";
    for (int j=0; j<arr[0].size(); j++) {
        cout << j << " ";
    }
    cout << "\n";
    for (int i=0; i<arr.size(); i++) {
        cout << i << ": ";
        for (int j=0; j<arr[0].size(); j++) {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
}

void print(unordered_map<int, vector<pair<int, int>>> graph) {
    for (int i=0; i<graph.size(); i++) {
        cout << i << ": [";
        for (auto u : graph[i]) {
            cout << "{" << u.first << ", " << u.second << "}, ";
        }
        cout << "]\n";
    }
}

void dfs(vivi& graph, int source, vector<bool>& visited) {
    cout << source << "\n"; 
    visited[source] = true;
    for (int i=0; i<graph.size(); i++) {
        if (graph[source][i] && !visited[i]) {
            dfs(graph, i, visited);
        }
    }
}

void dfs(vivi graph, int source) {
    vector<bool> visited(graph.size(), false);
    dfs(graph, source, visited);
}

void bfs(vivi graph, int source) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;
    q.push(source);

    while (q.size()) {
        int current = q.front();
        q.pop();
        if (visited[current]) continue;
        visited[current] = true;
        cout << current << "\n";

        for (int i=0; i<graph.size(); i++) {
            if (graph[current][i]) { // graph
                q.push(i);
            }
        }

    }
}


int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<vector<int>> graph = createAdjMatrix(7);
    addEdge(graph, 0, 1);    
    addEdge(graph, 0, 2);    
    addEdge(graph, 0, 3);    
    addEdge(graph, 2, 6);    
    addEdge(graph, 3, 4);    
    addEdge(graph, 3, 5);    
    print(graph);
    print(adjMatrixToList(graph));
    bfs(graph, 0);

    return 0;
}