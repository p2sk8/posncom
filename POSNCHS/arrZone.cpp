#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;
    long long arr[n][m], sums[4] = {}; 

    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++) cin >> arr[i][j];

    for (int i=0; i<n/2; i++) {
        for (int j=0; j<m/2; j++) {
            sums[0] += arr[i][j];
            sums[1] += arr[i][j + m/2];
            sums[2] += arr[i + n/2][j];
            sums[3] += arr[i + n/2][j + m/2];
        }
    }

    cout << sums[0] << " " << sums[1] << "\n";
    cout << sums[2] << " " << sums[3] << "\n";

    return 0;
}