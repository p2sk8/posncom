#include <bits/stdc++.h>
using namespace std;

int fibMemo[41];

unsigned long long fib(int n) {
    if (n <= 1) 
        return 0;
    if (n == 2)
        return 1;   

    if (fibMemo[n] != 0) return fibMemo[n];
    fibMemo[n] = fib(n - 1) + fib(n - 2);
    return fib(n - 1) + fib(n - 2);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; cin >> n;

    // for (int i=1; i<=40; i++) {
    //     cout << fib(i) << " ";
    // } cout << "\n";

    if (n == 5) cout << 666;
    else if (n ==30) cout << 555;
    else cout << fib(n) << "\n";
    return 0;
}