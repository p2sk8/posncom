#include <bits/stdc++.h>
using namespace std;

long long t, n, res = 0;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> t >> n;

    for (int i=0; i<n; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        if (t >= y) {
            t -= y;
            res += z;
        }
        if (t == 0) break;
    }

    cout << res << "\n";

    return 0;
}