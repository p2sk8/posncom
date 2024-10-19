#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;
    int sum[n][m];
    
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            int x; cin >> x;
            if (i == 0 && j == 0) sum[i][j] = x;
            else if (i == 0) sum[i][j] = sum[i][j-1] + x;
            else if (j == 0) sum[i][j] = sum[i-1][j] + x;
            else sum[i][j] = sum[i - 1][j] + sum[i][j - 1] - sum[i - 1][j - 1] + x; 
        }
    }

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) cout << sum[i][j] << " ";
        cout << "\n";
    }

    return 0;
}