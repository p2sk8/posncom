#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    int mn = INT_MAX;
    int maxProfit = 0;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        if (x < mn) mn = x;
        else maxProfit = max(maxProfit, x - mn);
    }

    cout << maxProfit << "\n";

    return 0;
}