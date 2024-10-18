#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    int arr[n], highest = INT_MIN;
    for (int i=0; i<n; i++) {
        cin >> arr[i];
        highest = max(highest, arr[i]);
    }

    for (int i=0; i<highest; i++) {
        for (int j=0; j<n; j++) {
            if (i >= highest - arr[j]) cout << "*";
            else cout << " ";
        } cout << "\n";
    }

    return 0;
}