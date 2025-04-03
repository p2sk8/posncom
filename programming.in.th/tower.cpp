#include <bits/stdc++.h>
#define vivi vector<vector<int> >
using namespace std;

int k, n, m, res = 0;
vivi graph;
vector<pair<bool, int> > dp;

void dfs(int cur, int cnt) {

    if (cnt == -1) return;
    if (dp[cur].first && dp[cur].second >= cnt) return;

    res = max(res, cur);
    dp[cur].first = true;
    dp[cur].second = cnt;

    for (int i=0; i<graph[cur].size(); i++) {
        dfs(graph[cur][i], cnt - 1);
    }

}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> k >> n >> m;
    graph.resize(n + 1);
    dp.resize(n + 1);
    
    for (int i=0; i<m; i++) {
        int a, b;
        cin >> a >> b;
        graph[a].push_back(b);
    }
   
    dfs(1, k);    

    cout << res << "\n";

    return 0;
}