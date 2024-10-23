#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k; cin >> n >> k;
    int res = -1;
    int qs[n + 1];
    qs[0] = 0;

    for (int i=1; i<=n; i++) {
        int x; cin >> x;
        qs[i] = qs[i - 1] + x;
    }

    // for (int i=0; i<=n; i++) {
    //     cout << qs[i] << " ";
    // } cout << "\n";

    for (int i=k+1; i<=n-k; i++) {
        res = max(res, qs[i + k] - qs[i - k - 1]);
    }

    cout << res << "\n";

    return 0;
}