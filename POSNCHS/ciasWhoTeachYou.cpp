#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s;

    cout << s[0];
    for (int i=1; i<s.size(); i++) {
        if (tolower(s[i]) != tolower(s[i - 1])) cout << s[i];
    }
    cout << "\n";

    return 0;
}