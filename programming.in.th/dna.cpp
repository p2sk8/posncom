#include <bits/stdc++.h>
using namespace std;

int dp[210][210];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s1, s2; cin >> s1 >> s2;    
    int n = s1.size(), m = s2.size();

    int I = 0;
    int maxLength = 0;

    for (int i=1; i<=n; i++) {
        for (int j=1; j<=m; j++) {
            if (s1[i - 1] == s2[j - 1]) dp[i][j] = 1 + dp[i - 1][j - 1];
            if (dp[i][j] > maxLength) { 
                I = i;
                maxLength = dp[i][j];
            }
            // cout << dp[i][j] << " ";
        }
        cout << "\n";
    }

    cout << s1.substr(I - maxLength, maxLength) << "\n";

    return 0;
}