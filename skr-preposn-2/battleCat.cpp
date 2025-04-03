#include <bits/stdc++.h>
#define ull unsigned long long 
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    ull n, m, k;    
    cin >> n >> m >> k;
    vector<ull> arr(n);

    for (ull i=0; i<n; i++) cin >> arr[i];
    sort(arr.begin(), arr.end());

    ull l = 1;
    ull r = arr[0] * k;
    ull res = r;

    while (l <= r) {
        ull t = l + (r - l) / 2;
        ull cnt = 0;
        for (ull i=0; i<m; i++) {
            cnt += t / arr[i];
        } 
        if (cnt >= k) {
            r = t - 1;
            res = min(res, t);
        } else {
            l = t + 1;
        }
    }

    cout << res << "\n";

    return 0;
}