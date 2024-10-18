#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<int> primes = {2};

    int n; cin >> n;

    for (int i=3; i<=n; i++) {
        bool isPrime = true;
        for (auto p : primes) {
            if (p >= sqrt(i)) break;
            if (i % p == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) primes.push_back(i);
    }
    cout << primes.back() << "\n";

    // if (primes.back() == n) cout << n << " is prime.\n";
    // else cout << "not prime\n";

    // int ct = 0;
    // for (int i=0; i<primes.size(); i++) {
    //     cout << primes[i] << " ";
    //     ct++;
    //     if (ct == 20) {
    //         cout << "\n";
    //         ct = 0;
    //     }
    // }
    // cout << "\n";

    return 0;
}