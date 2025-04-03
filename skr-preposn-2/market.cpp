#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k;
    cin >> n >> k;
    ull arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];

    ull l = 1, r = ULLONG_MAX; 
    ull res = r;
    
    while (l <= r) {
        ull m = l + (r - l) / 2;
        int cnt = 0;
        ull cur = 0;

        for (int i = 0; i < n; i++) {
            cur += arr[i];
            if (cur >= m) {
                cur -= m;
                cnt++;
            }
        }

        if (cnt >= k) {
            res = m;
            r = m - 1;
        } else {
            l = m + 1;
        }
    }

    cout << res << "\n";
    return 0;
}
