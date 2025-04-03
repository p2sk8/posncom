#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int a, b, c;
    cin >> a >> b >> c;

    if (a < 5 || b < 20 || c < 25) {
        cout << "fail\n";
    } else {
        cout << "pass\n";
    }

    return 0;
}