#include <bits/stdc++.h>
using namespace std;

int n, m;
int si, sj;
char arr[1050][1050];

unordered_map<char, pair<int, int>> dirs = {
    { 'L', {0, -1} },
    { 'R', {0, 1} },
    { 'U', {-1, 0} },
    { 'D', {1, 0} }
};

string bfs(int si, int sj) {
    vector<vector<bool>> visited(n, vector<bool>(m));
    queue<pair<pair<int, int>, string>> q;
    q.push({ {si, sj}, "" }); 
    visited[si][sj] = true;

    while (q.size()) {
        auto cur = q.front(); 
        q.pop();

        string curPath = cur.second;
        int curI = cur.first.first;
        int curJ = cur.first.second;

        if (arr[curI][curJ] == 'B') return curPath;

        for (auto dir : dirs) { 
            int newI = curI + dir.second.first;
            int newJ = curJ + dir.second.second;

            if (newI < 0 || newI >= n || newJ < 0 || newJ >= m) continue;
            if (visited[newI][newJ] || arr[newI][newJ] == '#') continue;

            visited[newI][newJ] = true;
            q.push({ {newI, newJ}, curPath + dir.first });
        }
    }

    return "";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 'A') {
                si = i;
                sj = j;
            }
        }
    }   

    string res = bfs(si, sj);

    if (res == "") {
        cout << "NO\n";
    } else {
        cout << "YES\n";
        cout << res.size() << "\n";
        cout << res << "\n";
    }

    return 0;
}