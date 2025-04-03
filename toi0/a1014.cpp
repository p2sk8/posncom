#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int res = INT_MAX;

    for (int i=0; i<3; i++) {
        int x;
        cin >> x;
        res = min(res, x);
    } 

    cout << res << "\n";

    return 0;
}