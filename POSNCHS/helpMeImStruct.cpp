#include <bits/stdc++.h>
using namespace std;

vector<pair<pair<int, int>, int>> pos;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    for (int i=0; i<n; i++) {
        pair<int, int> p;
        int status; cin >> status;
        cin >> p.first >> p.second;

        if (status == 0) continue;

        bool found = false;
        for (auto &check : pos) {
            if (check.first == p) {
                check.second++;
                found = true;
                break;
            }
        }

        if (found == false) {
            pair<pair<int, int>, int> _new;
            _new.first = p;
            _new.second = 1;
            pos.push_back(_new);
        }

    }

    for (auto p : pos) {
        int x = p.first.first;
        int y = p.first.second;
        int cnt = p.second;

        cout << "(" << x << "," << y << ") " << cnt << "\n";
    }

    return 0;
}