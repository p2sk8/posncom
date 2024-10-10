#include <iostream>
using namespace std;

int main() {
    unsigned long long n, m; cin >> n; 

    m = (n % 2) ? n : n - 1;

    for (int i=0; i<m/2+1; i++) {
        for (int j=0; j<m; j++) {
            if (j == m/2 + i || j == m/2 - i) cout << '*';
            else cout << '-';
        } cout << "\n";
    }

    for (int i=n/2-1; i>=0; i--) {
        for (int j=m-1; j>=0; j--) {
            if (j == m/2 + i || j == m/2 - i) cout << '*';
            else cout << '-';
        } cout << "\n";
    }

    return 0;
}