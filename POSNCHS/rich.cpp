#include <bits/stdc++.h>
#define ull unsigned long long
#define BOUND 20000000
using namespace std;

vector<bool> primes(BOUND, true);

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;

    // primes finding
    primes[0] = false; primes[1] = false;
    for (ull i=2; i<=n; i+=2) {
        if (primes[i]) 
            for (ull j=i*i; j<=n; j+=i) primes[j] = false;
        if (i == 2) i--;
    } 

    // pairs of two sum
    bool exist = false;
    for (int i=0; i<=n/2; i++) {
        if (primes[i] && primes[n - i]) {
            cout << i << " " << n - i << "\n";
            exist = true;
        }
    }
    if (exist == false) cout << "No valid prime pairs\n";

    return 0;
}