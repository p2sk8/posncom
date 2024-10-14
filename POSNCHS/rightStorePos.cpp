#include <iostream>
#include <climits>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k; cin >> n >> k;
    long long roads[n];

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        roads[i] = x;
    }

    int res = INT_MIN;

    for (int i=1; i<n-1; i++) {
        int sum = roads[i];

        for (int j=1; j<=k; j++) {
            int l = i - j;
            int r = i + j;

            if (l >= 0) sum += roads[l];
            if (r < n) sum += roads[r];
        }

        res = max(res, sum);
    }

    cout << res << "\n";

    return 0;
}