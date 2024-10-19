#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k; cin >> n >> k;
    double arr[n];
    for (int i=0; i<n; i++) cin >> arr[i];
    sort(arr, arr + n);

    // for (int i=0; i<n; i++) cout << arr[i] << " ";
    int l = 0;
    int r = n - 1;

    int res = 0;
    int cur = arr[r]; // fatty
    while (l <= r) {
        if (l == r) {
            res++;
            break;
        } else if (cur + arr[l] >= k) {
            res++;
            r--;
            cur = arr[r];
        } else {
            cur += arr[l];
            l++;
        }
    }

    cout << res << "\n";

    return 0;
}