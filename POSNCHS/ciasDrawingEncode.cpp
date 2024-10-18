#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s;
    getline(cin >> ws, s);

    int mid = s.size() - 1;

    for (int i=0; i<s.size(); i++) {
        for (int j=0; j<s.size()*2-1; j++) {
            if (i == s.size() - 1 || j == mid + i || j == mid - i) cout << s[i];
            else cout << " ";
        } cout << "\n";
    }

    return 0;
}