#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s;
    int n, shift = 0;
    cin >> s;
    cin >> n;

    for (int i=0; i<n; i++) {
        char dir;
        int x;

        cin >> dir >> x;
        x %= s.size();

        if (dir == 'R') shift += x;
        else shift -= x;
    }

    shift = shift % (int)s.size();

    if (shift < 0) shift += s.size();

    cout << s.substr(s.size() - shift) + s.substr(0, s.size() - shift) << "\n";

    return 0;
}