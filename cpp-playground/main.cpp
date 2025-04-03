#include <bits/stdc++.h>
using namespace std;

unsigned long long fac(unsigned long long n) {
    if (n == 0 || n == 1) return 1;
    else return n * fac(n - 1);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; cin >> n; // max n = 20
    for (int i=0; i<n; i++)
        cout << "fac(" << i << ") = " << fac(i) << "\n"; 

    return 0;
}