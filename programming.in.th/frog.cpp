#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    double x, y; cin >> x >> y;

    if (x > y) cout << 2 << "\n";
    else cout << ceil(y / x) << "\n";

    return 0;
}