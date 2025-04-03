#include <bits/stdc++.h>
using namespace std;

int fibMemoN(int n) {
    vector<int> dp;
    dp.push_back(0);
    dp.push_back(1);
    while (dp.size() <= n) {
        dp.push_back(*(dp.end() - 1) + *(dp.end() - 2));
    }

    return dp[n];
}

int fibMemo2(int n) {
    if (n <= 1) return n;

    int prev1 = 0, prev2 = 1, cur;
    for (int i=2; i<=n; i++) {
        cur = prev1 + prev2;
        prev1 = prev2;
        prev2 = cur;
    }

    return cur;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);


    return 0;
}