/*

Shit 3d Dynamic Programming
take 4 hours
kuy
I na hee


*/

#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;

const int mod = 100000007;
ull dp[(int)1e6 + 100][3][3];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n;
    cin >> n;

    dp[0][0][0] = 1;
    dp[0][1][0] = 1;
    dp[0][2][0] = 1;

    for (int i=1; i<n; i++) {
        for (int j=0; j<3; j++) {
            for (int k=0; k<3; k++) {
                if (j + k == 3) continue;
                dp[i][j][k] = (dp[i][j][k] + dp[i - 1][k][0]) % mod;
                if (j != 2) dp[i][j][k] = (dp[i][j][k] + dp[i - 1][k][1]) % mod;
                if (j != 1) dp[i][j][k] = (dp[i][j][k] + dp[i - 1][k][2]) % mod;
            }
        } 
    }

    ull res = 0;
    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            res = (res + dp[n - 1][i][j]) % mod;
        }
    }
    cout << res << "\n";

    return 0;
}