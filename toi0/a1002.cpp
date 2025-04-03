#include <bits/stdc++.h>
using namespace std;

int coins[] = { 10, 5, 2, 1 };
int money;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> money;

    for (int i=0; i<4; i++) {
        int res = money / coins[i];
        money %= coins[i];
        cout << coins[i] << " = " << res << "\n";
    }

    return 0;
}