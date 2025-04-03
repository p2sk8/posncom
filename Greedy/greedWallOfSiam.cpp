#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
    if (a < b) return gcd(b, a);
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    long long total = 0, n, x, curGCD;

    cin >> n;
    for (int i=0; i<n; i++) {
        cin >> x;
        total += x;
        if (i == 0) curGCD = x;
        else curGCD = gcd(curGCD, x);
    }

    cout << total / curGCD << "\n";

    return 0;
}