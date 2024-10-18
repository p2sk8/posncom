#include <bits/stdc++.h>
#define ull unsigned long long
#define M 3247
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    ull base, power; cin >> base >> power;
    if (base == 0 && power == 0) {
        cout << -1 << "\n";
        return 0;
    }  

    base %= M;
    ull res = 1;

    while (power > 0) {
        cout << "base: " << base << "\n";
        cout << "power: " << power << "\n";
        cout << "res: " << res << "\n";

        if (power % 2 == 1) {
            res = (res * base) % M;
        }
        base = (base * base) % M;
        power /= 2;
    }

    cout << res << "\n";

    return 0;
}