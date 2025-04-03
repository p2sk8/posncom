#include <bits/stdc++.h>
using namespace std;

int minCoins(vector<int>& coins, int amount) {
    sort(coins.begin(), coins.end());
    vector<int> dp(amount + 1, INT_MAX);
    dp[0] = 0;

    for (int i=1; i<=amount; i++) {
        for (auto coin : coins) {
            if (i - coin >= 0 && dp[i - coin] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }

    int res = dp[amount];
    return res == INT_MAX ? -1 : res;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, amount;
    cin >> n >> amount; 
    vector<int> coins(n);
    for (int i=0; i<n; i++) cin >> coins[i];
       
    cout << minCoins(coins, amount) << "\n";

    return 0;
}