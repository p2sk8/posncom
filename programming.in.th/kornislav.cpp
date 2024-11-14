#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int sides[4];
    for (int i=0; i<4; i++) cin >> sides[i];
    sort(sides, sides + 4);

    cout << sides[0] * sides[2] << "\n";

    return 0;
}