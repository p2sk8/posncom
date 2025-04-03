#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<int> coins = { 1, 5, 10, 20, 100 };
    int amount, res = 0;
    cin >> amount;
    reverse(coins.begin(), coins.end());

    for (auto coin : coins) {
        res += amount / coin;
        amount %= coin;
    }

    cout << res << "\n";

    return 0;
}