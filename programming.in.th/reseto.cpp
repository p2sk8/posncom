#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k; cin >> n >> k;
    vector<bool> isPrime(n + 1, true);

    for (int i=2; i<=n; i++) {
        if (isPrime[i]) {
            for (int j=i; j<=n; j+=i) {
                if (isPrime[j]) {
                    isPrime[j] = false;
                    k--;
                    if (k == 0) {
                        cout << j << "\n";
                        return 0;
                    }
                }
            }
        }
    }

    return 0;
}