#include <bits/stdc++.h>
using namespace std;

int getSize(char c) {
    if (c == 'S') return 1;
    else if (c == 'M') return 2;
    else if (c == 'L') return 3;
    return 0;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    for (int i=0; i<n; i++) {
        string a, b;
        cin >> a >> b;
        int x = getSize(a.back());
        int y = getSize(b.back());

        if (x == y) {
            if (a.size() == b.size()) cout << "=\n";
            else if (a.size() > b.size()) cout << ">\n";
            else cout << "<\n";
        } else if (x > y) cout << ">\n";
        else cout << "<\n";
    }
 
    return 0;
}