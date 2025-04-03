#include <bits/stdc++.h>
using namespace std;

int n, m;
int arr[100][100];

void print() {
    return;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cout << arr[i][j] << " ";
        } cout << "\n";
    } cout << "\n";
}

bool findExist(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return false;
    if (arr[i][j] != 1) return false;
    if (i == n - 1 && j == n - 1) return true;

    arr[i][j] *= -1;

    print();

    return (
        findExist(i + 1, j) ||
        findExist(i, j + 1)
    );
}



int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> arr[i][j];
        }
    }

    bool res = findExist(0, 0);

    if (res) cout << "Yes\n";
    else cout << "No\n";

    return 0;
}