#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    string s; cin >> s;
    unordered_map<string, int> m;

    for (int i=0; i+n<=s.size();i++) {
        string sub = s.substr(i, n);
        if (m.find(sub) == m.end()) {
            m[sub] = 1;
        } else if (m[sub] == 1) {
            cout << sub << "\n";
            m[sub]++;
        }
    }
 
    return 0;
}