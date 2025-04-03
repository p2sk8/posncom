#include <bits/stdc++.h>
using namespace std;

vector<string> codes;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    long long n, res = 0;
    cin >> n;

    for (int i=0; i<n; i++) {
        string s;
        cin >> s;

        for (auto x : codes) {
            if (
                s[0] == x[0] ||
                s[1] == x[1] ||
                s[2] == x[2]
            ) res++;
        }

        codes.push_back(s);
    }

    cout << res << "\n";

    return 0;
}