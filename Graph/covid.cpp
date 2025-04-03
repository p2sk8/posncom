#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> matrix;

int dfs(int i, int j) {
    if (i < 0 || j < 0 || i >= matrix.size() || j >= matrix[0].size()) return 0; 
    if (matrix[i][j] == 0) return 0;
    matrix[i][j] = 0;
    return (
        1 
        + dfs(i + 1, j) 
        + dfs(i - 1, j) 
        + dfs(i, j + 1) 
        + dfs(i, j - 1) 
        + dfs(i + 1, j + 1)
        + dfs(i - 1, j + 1)
        + dfs(i - 1, j - 1)
        + dfs(i + 1, j - 1)
    );
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m, cnt = 0, mx = 0;
    cin >> n >> m;    
    matrix.resize(n, vector<int>(m, 0));

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> matrix[i][j];
        }
    }

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            if (matrix[i][j]) {
                cnt++;
                mx = max(mx, dfs(i, j));
            }
        }
    }

    cout << cnt << " " << mx << "\n";

    return 0;
}