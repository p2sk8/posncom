#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    long long a[3][3] = {}, b[3][3] = {}, res[3][3] = {};
    int mod = pow(2, 15) + 9;

    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            cin >> a[i][j];
            a[i][j] %= mod;
        }
    }

    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            cin >> b[i][j];
            b[i][j] %= mod;
        }
    }

    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            for (int k=0; k<3; k++) {
                res[i][j] += (a[i][k] * b[k][j]) % mod;
                res[i][j] %= mod;
            }
        }
    }

    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            cout << res[i][j] % mod << " ";
        } cout << "\n";
    }

    return 0;
}