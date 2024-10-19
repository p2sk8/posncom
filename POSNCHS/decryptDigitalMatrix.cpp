#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    int arr[n][n];
    
    for (int i=0; i<n; i++) {
        string s; cin >> s;
        if (s.size() < n) {
            for (int k=0; k<n; k++) s += 'x';
        }
        // cout << s << "\n";
        for (int j=0; j<n; j++) {
            char c = tolower(s[j]);
            if (
                c == 'a'
                || c == 'e'
                || c == 'i'
                || c == 'o'
                || c == 'u'
            ) arr[i][j] = 1;
            else arr[i][j] = 0;
        }
    } 

    for (int i=0; i<n; i++) cout << arr[i][i];
    for (int i=0; i<n; i++) cout << arr[n-1-i][i];
    cout << "\n";

    // for (int i=0; i<n; i++) {
    //     for (int j=0; j<n; j++) {
    //         cout << arr[i][j] << " ";
    //     } cout << "\n";
    // }

    return 0;
}