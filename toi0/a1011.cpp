#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s, res = "";
    cin >> s;

    int start = 0;
    for (int end=1; end<=s.size(); end++) {
        if (end == s.size() || s[end] != s[start]) {
            int x = end - start;
            string num = "";

            while (x > 0) {
                num += '0' + x % 10;
                x /= 10;
            }

            reverse(num.begin(), num.end());
            res += num;
            res += s[start];
            start = end;
        }
    }

    cout << res << "\n";

    return 0;
}