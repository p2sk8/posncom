#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int l, n;
    cin >> l >> n;    
    string prev = "";

    for (int i=0; i<n; i++) {
        int count = 0;
        string s;
        cin >> s;

        if (prev == "") {
            prev = s;
            continue;
        }

        for (int j=0; j<l; j++)
            if (prev[j] != s[j]) count++;

        if (count > 2) {
            break;
        }

        prev = s;
    }

    cout << prev << "\n";

    return 0;
}