#include <bits/stdc++.h>
using namespace std;

int n, m, k;
int arr[110][110];
char toDir[5] = { '0', 'N', 'E', 'S', 'W' };
unordered_map<char, pair<int, int>> dirs = {
    { 'N', {-1, 0} }, 
    { 'E', {0, 1} }, 
    { 'S', {1, 0} }, 
    { 'W', {0, -1} }, 
}; // { row, col }

int traverse(int si, int sj) {
    vector<vector<bool>> visited(n + 1, vector<bool>(m + 1, false));
    visited[si][sj] = true;
    char dir = toDir[arr[si][sj]];
    int i = si, j = sj;

    while (1) {
        int newI = i + dirs[dir].first;
        int newJ = j + dirs[dir].second;

        if (newI < 1 || newI > n || newJ < 1 || newJ > m) return arr[i][j];
        if (visited[newI][newJ]) return 0;

        i = newI;
        j = newJ;
        dir = toDir[arr[i][j]];
        visited[i][j] = true;
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m >> k;
    for (int i=1; i<=n; i++) {
        for (int j=1; j<=m; j++) {
            cin >> arr[i][j];
        }
    }

    for (int i=0; i<k; i++) {
        int a, b, res;
        cin >> a >> b;
        res = traverse(b, a);
        if (res) cout << toDir[res] << "\n";
        else cout << "NO\n";
    }

    return 0;
}