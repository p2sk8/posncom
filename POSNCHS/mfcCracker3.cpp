#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string res, s; cin >> s;
    int n, l=0, r=0, st=0; cin >> n;

    for (int i=0; i<n; i++) {
        char dir; cin >> dir;
        int x; cin >> x;
        x %= s.size();
        if (dir == 'L') l = x;
        else r = x;
    }

    if (r > l) st = s.size() - (r - l);
    else st = l - r;

    for (int i=0; i<s.size(); i++) {
        res.push_back(s[(st + i) % s.size()]);
    }

    cout << res << "\n";

    return 0;
}