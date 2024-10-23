#include <bits/stdc++.h>
#define N 1001
using namespace std;

bool debug = false;

int n, m, k;
int sR, sC;
int arr[N][N];
int res = 0;

void floodFill(int r, int c) {
    if (debug) cout << r << " " << c << "\n";

    if (
        r >= 0 && c >= 0 && r < n && c < m // array bounds;
        && r >= sR - k && c >= sC - k // +radius
        && r <= sR + k && c <= sC + k // -radius
        && arr[r][c] != -1
    ) {
        if (arr[r][c] == 1) {
            res++;
        }
        arr[r][c] = -1;
        // 8 directions
        floodFill(r + 1, c); 
        floodFill(r , c + 1); 

        floodFill(r - 1, c); 
        floodFill(r, c - 1); 

        floodFill(r + 1, c + 1); 
        floodFill(r - 1, c - 1); 
        floodFill(r + 1, c - 1); 
        floodFill(r - 1, c + 1); 
    } 
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m >> k;
    cin >> sR >> sC;

    if (debug) {
        cout << "\nn: " << n << "\n";
        cout << "m: " << m << "\n";
        cout << "k: " << k << "\n";
    }

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> arr[i][j];
        }
    }

    if (debug) {
        for (int i=0; i<n; i++) {
            for (int j=0; j<m; j++) {
                cout << arr[i][j] << " ";
            } cout << "\n";
        }
        cout << "Before floodfill()\n";
    }

    floodFill(sR, sC);

    cout << res << "\n";

    return 0;
}