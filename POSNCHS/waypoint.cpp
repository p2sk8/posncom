#include <iostream>
#include <vector>
using namespace std;

int arr[101][101];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m, k; cin >> n >> m >> k;

    int count = 1;
    for (int i=0; i<k; i++) {
        int a, b; cin >> a >> b;
        arr[a-1][b-1] = count++;
    }

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cout << arr[i][j] << " ";
        } cout << "\n";
    }

    // for (int i=0; i<n; i++) cout << arr[i] << " ";
    cout << "\n";

    return 0;
}