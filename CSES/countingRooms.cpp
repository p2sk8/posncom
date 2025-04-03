#include <bits/stdc++.h>
using namespace std;

int n, m, res = 0;
char arr[1050][1050];

void ff(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m) return;
    if (arr[i][j] == '#') return;
    arr[i][j] = '#';
    ff(i + 1, j);
    ff(i, j + 1);
    ff(i - 1, j);
    ff(i, j - 1);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> arr[i][j];
        }
    }

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            if (arr[i][j] == '.') {
                res++;
                ff(i, j);
            }
        }
    }

    cout << res << "\n";

    return 0;
}