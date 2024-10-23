#include <bits/stdc++.h>
#define N 1001
using namespace std;

int qs[N][N];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            int x; cin >> x;
            if (i == 0 && j == 0) qs[i][j] = x;
            else if (i == 0) qs[i][j] = qs[i][j - 1] + x;
            else if (j == 0) qs[i][j] = qs[i - 1][j] + x;
            else qs[i][j] = qs[i - 1][j] + qs[i][j - 1] + x - qs[i - 1][j - 1];
        }
    }

    // for (int i=0; i<n; i++) {
    //     for (int j=0; j<m; j++) {
    //         cout << qs[i][j] << " ";
    //     } cout << "\n";
    // }

    int k; cin >> k;
    for (int i=0; i<k; i++) {
        int a, b, c, d; 
        cin >> a >> b >> c >> d;

        int sum = qs[c][d] - qs[c][max(0, b-1)] - qs[max(0, a-1)][d] + qs[max(0, a-1)][max(0, b-1)];
        // int sum = qs[c][d] - qs[c][min(0, b-1)] - qs[min(0, a-1)][d] + qs[min(0, a-1)][min(0, b-1)];
        cout << sum << " ";
        if (sum <= 0) cout << "Safe\n";
        else cout << "Danger!\n";
    }
    return 0;
}