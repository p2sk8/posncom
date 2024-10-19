#include <bits/stdc++.h>
using namespace std;

// 0 base indexed
// odd: to left
// even: to right

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m, k; cin >> n >> m >> k; 

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cout << '0' << " ";
        } cout << "\n";
    } cout << "\n";

    int cur = -1; 
    for (int i=0; i<k;i++) {
        int x; cin >> x;  
        cur += x;        

        int row = cur / m;
        int col = cur % m;

        if (row % 2 == 0) {
            col = (m - col - 1);
        }

        row = n - row - 1;
        col = m - col - 1;

        for (int i=0; i<n; i++) {
            for (int j=0; j<m; j++) {
                if (i == row && j == col) cout << "X" <<" ";
                else cout << '0' << " ";
            } cout << "\n";
        } cout << "\n";
    }

    return 0;
}