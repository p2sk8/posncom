#include <bits/stdc++.h>
using namespace std;

long long expo(int base, int power) {
    if (power == 1) return base;
    else if (power == 0) return 1;

    long long half = expo(base, power/2);
    long long res = half * half;
    if (power % 2 == 1) res *= base;
    return res;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int base, power; cin >> base >> power;

    cout << expo(base, power) << "\n";

    return 0;
}