#include <bits/stdc++.h>
using namespace std;

int dp[25][2];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    dp[0][0] = 1;
    for (int i=1; i<25; i++) {
        dp[i][0] = 1 + dp[i-1][0] + dp[i-1][1];
        dp[i][1] = dp[i-1][0];
    }

    int k;
    while (1) {
        cin >> k;
        if (k == -1) break;
        cout << dp[k][0] << " ";
        cout << dp[k][0] + dp[k][1] + 1 << "\n";
    }

    return 0;
}