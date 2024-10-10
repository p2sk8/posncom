#include <iostream>
#define ull unsigned long long
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ull n; cin >> n;
    for (ull i=0; i<n; i++) {
        for (ull j=0; j<=n+i; j++) {
            if (j == n + i || j == n - i || i == n - 1 && j != 0) cout << '*';
            else cout << ' ';
        } cout << "\n";
    }

    return 0;
}