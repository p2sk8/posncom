#include <bits/stdc++.h>
using namespace std;

bool arr[5000][100];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, maxRow = 0;
    cin >> n;
    
    for (int k=0; k<n; k++) {
        int row, col, total;
        cin >> row >> col >> total; 
        row--;
        col--;

        maxRow = max(maxRow, row);
        
        for (int i=col; total > 0 && i < 70; i++) {
            arr[row][i] = true;
            total--;
        }
    }

    for (int i=0; i<=maxRow; i++) {
        for (int j=0; j<70; j++) {
            cout << (arr[i][j] ? 'x' : 'o');
        }
        cout << "\n";
    }


    return 0;
}