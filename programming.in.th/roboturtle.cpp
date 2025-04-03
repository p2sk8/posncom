#include <bits/stdc++.h>
using namespace std;

bool isInBound(int a) {
    return a > -50000 && a < 50000;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n;
    pair<int, int> pos; // (x, y);
    pair<int, int> dir = {1, 0}; 

    cin >> n;

    for (int i=0; i<n; i++) {
        string op;
        int d;
        cin >> op >> d;

        if (op == "LT") {
            dir.second *= -1;
            swap(dir.first, dir.second);
        } else if (op =="RT") {
            dir.first *= -1;
            swap(dir.first, dir.second);
        } else if (op == "BW") {
            dir.first *= -1;
            dir.second *= -1;
        }

        pos.first += dir.first * d;
        pos.second += dir.second * d;

        if (!isInBound(pos.first) || !isInBound(pos.second)) {
            cout << "DEAD\n";
            return 0;
        }
    }

    cout << pos.first << " " << pos.second << "\n";
    if (dir.first == 1) cout << "E\n";
    else if (dir.first == -1) cout << "W\n";
    else if (dir.second == 1) cout << "N\n";
    else if (dir.second == -1) cout << "S\n";
    
    return 0;
}