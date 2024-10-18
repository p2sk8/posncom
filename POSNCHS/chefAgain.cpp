#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;
    int k; cin >> k;

    int arr[n][m], cnt=1;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            arr[i][j] = cnt++;
        }    
    }

    int shiftL = 0;
    int shiftU = 0;

    for (int i=0; i<k; i++) {
        char c; cin >> c;
        if (c == 'L') shiftL++;
        else if (c == 'R') shiftL--;
        else if (c == 'U') shiftU++;
        else if (c == 'D') shiftU--;
    }

    shiftL %= m;
    shiftU %= n;

    if (shiftL < 0) shiftL += m;
    if (shiftU < 0) shiftU += n;
    
    int cEnd = (m-1 + shiftL) % m;
    int rEnd = (n-1 + shiftU) % n;

    cout << arr[shiftU][shiftL] << " " << arr[rEnd][cEnd] << "\n";


    return 0;
}