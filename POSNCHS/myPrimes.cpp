#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

bool checkPrimes[1000];



int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<int> primes = {2, 3, 5};
    int n; cin >> n;

    int i = 7;
    while (primes.size() < n) {
        bool isPrime = true;

        for (auto p : primes) {
            if (sqrt(i) < p) break;
            if (i % p == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) primes.push_back(i);
        i++;
    }

    cout << primes[n - 1] << "\n"; 

    return 0;
}