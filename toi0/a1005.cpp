#include <bits/stdc++.h>
using namespace std;

string seasons[] = { "winter", "spring", "summer", "fall" };

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int m, d;
    cin >> m >> d;
    m--;

    if ((m + 1) % 3 == 0 && d >= 21) {
        cout << seasons[(m / 3 + 1) % 4] << "\n";
    } else {
        cout << seasons[m / 3] << "\n";
    }

    return 0;
}