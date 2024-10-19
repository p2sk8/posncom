#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    int arr[n];

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        if (i == 0) arr[0] = x;
        else arr[i] = arr[i - 1] + x;
    }

    // for (int i=0; i<n; i++) {
    //     cout << arr[i] << " ";
    // } cout << "\n";

    int start, end;
    cin >> start >> end;
    cout << arr[end] - arr[start - 1] << "\n";

    return 0;
}