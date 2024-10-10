#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string pw; cin >> pw;

    if (
        pw.size() == 6 &&
        pw[0] != '0' &&
        (pw[0] - '0') * 4 < 20 &&
        (pw[1] - '0') + (pw[0] - '0') == 10 &&
        (pw[2] - '0') == 9 &&
        (pw[0] - '0') == (pw[pw.size() - 1] - '0')
    ) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}