#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    double a, b; cin >> a >> b;
    char c; cin >> c;

    double res = (a + b) / 3;

    cout << (int)res << "\n";
    cout << fixed << setprecision(5) << res << "\n";
    cout << fixed << setprecision(10) << res << "\n";
    cout << (char)((int)res) << c << "\n";

    return 0;
}