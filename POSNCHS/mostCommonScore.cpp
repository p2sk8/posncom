#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int count[101] = {};
    int most = 0;
    int n; cin >> n;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        count[x] = count[x] + 1;
        most = max(most, count[x]);
    }

    for (int i=0; i<=100; i++) {
        if (count[i] == most) cout << i << "\n";
    }

    return 0;
}