#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string a, b, op;
    cin >> a >> op >> b;

    if (op == "+") {
        int len = max(a.size(), b.size());
        for (int i=0; i<len; i++) {
            if (i == 0 && len == a.size() && len == b.size()) cout << "2";
            else if (i == 0 || i == len - min(a.size(), b.size())) cout << "1";
            else cout << "0";
        }
    } else {
        cout << "1";
        for (int i=0; i<a.size() + b.size() - 2; i++) cout << "0";
    }

    return 0;
}