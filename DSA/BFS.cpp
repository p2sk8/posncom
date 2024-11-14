#include <bits/stdc++.h>
using namespace std;

int main() {

    unordered_map<char, vector<char>> graph;
    graph['A'] = {'B', 'C'};
    graph['B'] = {'D', 'E'};
    graph['C'] = {'F'};
    graph['D'] = {};
    graph['E'] = {'F'};
    graph['F'] = {};

    char start = 'A', end = 'F';

    unordered_set<char> visited;
    deque<char> q;
    q.push_back(start);
    visited.insert(start);

    int length = 0;
    while (q.empty() == false) {
        int size = q.size();
        // process current level
        for (int i=0; i<size; i++) {
            char cur = q.front();
            q.pop_front();

            if (cur == end) {
                cout << length << "\n";
                return 0;
            }

            for (auto neighbor : graph[cur]) {
                if (visited.count(neighbor) == 0) {
                    q.push_back(neighbor);
                    visited.insert(neighbor);
                }
            }
        }
        length++;
    }

    // Not found
    cout << -1 << "\n";

    return 0;
}