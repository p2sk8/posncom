#include <bits/stdc++.h>
#define BOUND 10000000
#define ull unsigned long long
using namespace std;

vector<bool> isPrime(BOUND, true);

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;

    int count = 0;
    isPrime[0] = false;
    isPrime[1] = false;

    for (ull i=2; i<BOUND; i+=2) { 
        if (isPrime[i]) {
            for (ull j=i*i; j<BOUND; j+=i) isPrime[j] = false;
            count++;

            if (count == n) {
                cout << i << "\n";
                return 0;
            }

            if (i == 2) i--;
        }
    } 

    return 0;
}