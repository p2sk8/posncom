#include <bits/stdc++.h>
using namespace std;

bool isPrime(int x) {
    bool p = true;
    for (int i=2; i<=sqrt(x); i++) {
        if (x % i == 0) {
            p = false;
            break;
        }
    }
    return p;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    int arr[n][n];
    int maxPrime = INT_MIN;

    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            int x; cin >> x;
            if (i == j || j==n-1-i) 
                if (isPrime(x)) maxPrime = max(maxPrime, x);
        }
    }

    cout << maxPrime << "\n";

    return 0;
}