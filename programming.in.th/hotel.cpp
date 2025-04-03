#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, res = 0;
    cin >> n;

    res += (n / 15) * 3000;
    n %= 15;

    if (n >=9) {
        res += 3000;
    } else if (n == 4) {
        res += 1500;
    } else {
        res += (n / 5) * 1500;
        n %= 5;
        if (n == 1) res += 500;
        else if (n == 2) res += 800;
        else if (n == 3) res += 1300;
    }


    cout << res << "\n";

    return 0;
}