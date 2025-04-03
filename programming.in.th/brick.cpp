#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;    
    char arr[n][m];
    int k[m], top[m];

    for (int i=0; i<m; i++) top[i] = n; 

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 'O' && i < top[j]) top[j] = i;
        }
    }

    for (int i=0; i<m; i++) cin >> k[i];

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            if (i < top[j] && i >= top[j] - k[j]) {
                cout << "#";
            } else {
                cout << arr[i][j];
            }
        }
        cout << "\n";
    }

    // for (int i=0; i<m; i++) {
    //     cout << "top: " << top[i] << "\n";
    //     cout << "k: " << k[i] << "\n";
    // }

    return 0;
}