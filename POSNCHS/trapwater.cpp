#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    int arr[n];
    int maxLeft[n];
    int maxRight[n];
    int res = 0;

    for (int i=0; i<n; i++) cin >> arr[i];

    int curMax = 0;
    for (int i=0; i<n; i++) {
        maxLeft[i] = curMax;
        curMax = max(curMax, arr[i]);
    }

    curMax = 0;
    for (int i=n-1; i>=0; i--) {
        maxRight[i] = curMax;
        curMax = max(curMax, arr[i]);
    }

    for (int i=0; i<n; i++) {
        res += max(0, min(maxLeft[i], maxRight[i]) - arr[i]);
    }

    cout << res << "\n";

    return 0;
}