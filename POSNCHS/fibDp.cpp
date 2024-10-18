#include <bits/stdc++.h>
#define M 1000000007
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int dp[3] = {0, 1, 1};

    int n; cin >> n;
    n--;

    for (int i=2; i<=n; i++) {
        dp[i % 3] = dp[(i - 1) % 3] + dp[(i - 2) % 3];
        dp[i % 3] %= M;
    }

    cout << dp[n % 3] << "\n";

    return 0;
}