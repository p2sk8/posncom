#include <bits/stdc++.h>
#define pii pair<int, int>
using namespace std;

void addUndirectedEdge(vector<vector<pii>> &adj, int v, int u, int w) {
    adj[v].push_back({u, w});
    adj[u].push_back({v, w});
}

void printAdjList(vector<vector<pii>> &adj) {
    for (int i=0; i<adj.size(); i++) {
        cout << i << ": ";
        for (auto edge : adj[i]) 
            cout << "(" << edge.first << "," << edge.second << ") ";
        cout << "\n";
    }
}

// find shortest path from src node to any other nodes
// return in pair of shortest length and node's parent
pair<vector<int>, vector<int>> dijkstra(vector<vector<pii>> &adj, int src) {
    int n = adj.size();
    vector<int> dist(n, INT_MAX); // shortest distance to nodes
    vector<int> parent(n, INT_MIN); // node's parent (for path)
    priority_queue<pii, vector<pii>, greater<pii>> pq; // min heap of pair (weight, node)
 
    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top(); // get node with minimum distance
        pq.pop(); 

        // skip outdated distance (lazy deletion)
        if (d > dist[u]) continue;

        // loop through neighbours of u
        for (auto edge : adj[u]) {
            auto [v, weight] = edge;
            // calculate total distance to node v (... -> u -> v)
            int totalDist = d + weight;

            // update if find new minimum distance to v 
            if (totalDist < dist[v]) {
                dist[v] = totalDist;
                parent[v] = u; // to get to node v we have to go to node u
                pq.push({totalDist, v});
            }
        }
    }

    return {dist, parent};
}

vector<int> reconstructPath(vector<int> &parent, int target) {  
    vector<int> path;

    for (int cur=target; cur!=INT_MIN; cur=parent[cur]) 
        path.push_back(cur);

    reverse(path.begin(), path.end());

    return path;
}

void printPath(vector<int> &path) {
    for (int i=0; i<path.size(); i++) {
        cout << path[i];
        if (i != path.size()-1) cout << "->";
    }
    cout << "\n";
}

void showVector(vector<int> &arr) {
    for (int i=0; i<arr.size(); i++) {
        cout << i << ": " << arr[i] << "\n";
    }
}

int main() {
    // graph represented as adjacency list
    // each index i represent a node i
    // adj[i] are edges of node i
    // each edge is pair of (node, weight)
    vector<vector<pii>> adj(9);    

    addUndirectedEdge(adj, 0, 8, 4);
    addUndirectedEdge(adj, 0, 3, 2);
    addUndirectedEdge(adj, 0, 1, 3);
    addUndirectedEdge(adj, 8, 4, 8);
    addUndirectedEdge(adj, 3, 4, 1);
    addUndirectedEdge(adj, 3, 2, 6);
    addUndirectedEdge(adj, 1, 7, 4);
    addUndirectedEdge(adj, 2, 7, 2);
    addUndirectedEdge(adj, 2, 5, 1);
    addUndirectedEdge(adj, 5, 6, 8);

    printAdjList(adj);

    auto [dist, parent] = dijkstra(adj, 0);

    cout << "Shortest distance\n";
    showVector(dist);

    cout << "Node's parent\n";
    showVector(parent);


    cout << "Paths\n";
    for (int i=0; i<9; i++) {
        cout << i << ": ";
        vector<int> path = reconstructPath(parent, i);
        printPath(path);
    }
    

    return 0;
}