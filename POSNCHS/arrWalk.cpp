#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;
    int arr[n][m];

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) cin >> arr[i][j];
    }
    
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) cout << arr[i][j] << " ";
    } cout << "\n";

    for (int i=n-1; i>=0; i--) {
        for (int j=m-1; j>=0; j--) cout << arr[i][j] << " ";
    } cout << "\n";

    for (int j=0; j<m; j++) {
        for (int i=0; i<n; i++) cout << arr[i][j] << " ";
    } cout << "\n";

    for (int j=m-1; j>=0; j--) {
        for (int i=n-1; i>=0; i--) cout << arr[i][j] << " ";
    } cout << "\n";

    return 0;
}