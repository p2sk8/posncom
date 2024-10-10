#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int digits[10] = {};
    int l, r; cin >> l >> r;

    for (int i=l; i<=r; i++) {
        int n = i;  
        while (n > 0) {
            digits[n % 10]++;
            n /= 10;
        }
    }

    for (int i=0; i<10; i++) cout << digits[i] << "\n";

    return 0;
}