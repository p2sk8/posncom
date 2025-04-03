#include <bits/stdc++.h>
#define N 10010
using namespace std;

int n, m, k, res = 0;
vector<vector<int>> adj(N);
vector<int> dp(N, -1);

void dfs(int floor, int curK) {
    if (curK > k) return;
    if (dp[floor] >= 0 && dp[floor] <= curK) return;

    res = max(res, floor);
    dp[floor] = curK;

    for (auto nextFloor : adj[floor]) {
        dfs(nextFloor, curK + 1);
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    
    cin >> k >> n >> m;
    for (int i=0; i<m; i++) {
        int v, u;
        cin >> v >> u;
        adj[v].push_back(u);
    }

    dfs(1, 0);

    cout << res << "\n";

    return 0;
}