#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;
    int arr[n][m];

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> arr[i][j];
        }
    }

    int r; cin >> r;
    for (int k=0; k<r; k++) {
        int op, i, num; cin >> op >> i >> num;
        i--;
        
        if (op == 1) {
            for (int j=0; j<m; j++) arr[i][j] = num;
        } else {
            for (int j=0; j<n; j++) arr[j][i] = num;
        }
    }

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cout << arr[i][j] << " ";
        } cout << "\n";
    }

    return 0;
}