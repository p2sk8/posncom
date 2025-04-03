#include <bits/stdc++.h>
#define N 10000000
#define ull unsigned long long
using namespace std;

vector<bool> isPrime(N, true);

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, cnt = 0; 
    cin >> n;

    isPrime[0] = false;
    isPrime[1] = false;

    for (ull i=2; i<N; i++) { 
        if (isPrime[i]) {
            for (ull j=i*i; j<N; j+=i) isPrime[j] = false;
            if (++cnt == n) { cout << i << "\n"; return 0; }
        }
    }

    return 0;
}