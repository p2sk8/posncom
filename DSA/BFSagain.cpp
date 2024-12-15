#include <bits/stdc++.h>
using namespace std;

unordered_map<char, vector<char>> graph;

bool isPathExist(char start, char end) {
    set<char> visited;
    queue<char> q;

    q.push(start);

    while (!q.empty()) {
        char cur = q.front();
        visited.insert(cur);
        q.pop();
        if (cur == end) return true;

        for (auto x : graph[cur]) {
            if (!visited.count(x)) { 
                q.push(x);
            }
        }
    }

    return false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    graph['A'] = {'B', 'C'};
    graph['B'] = {'D', 'E'};
    graph['C'] = {'F'};
    graph['D'] = {};
    graph['E'] = {'F'};
    graph['F'] = {};  

    cout << isPathExist('A', 'F'); // true
    cout << "\n";
    cout << isPathExist('A', 'G'); // false
    cout << "\n";

    return 0;
}