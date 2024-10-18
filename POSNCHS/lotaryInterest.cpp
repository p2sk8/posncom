#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string f2, f3, b2, b3;
    cin >> f2 >> f3 >> b2 >> b3;

    int n; cin >> n;
    int res = 100*n;

    for (int i=0; i<n; i++) {
        string s; cin >> s;
        int len = s.size();
        if (s.substr(0, 2) == f2) res -= 500;
        if (s.substr(len-2) == b2) res -= 500;
        if (s.substr(0, 3) == f3) res -= 1000;
        if (s.substr(len-3) == b3) res -= 1000;
    }

    cout << res << "\n";

    return 0;
}