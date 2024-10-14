#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s;

    for (int i=0; i<3; i++) {
        int iNew = (i <= 2) ? i : s.size() - i + 1;
        int targetL = 2 - iNew;
        int targetR = 2 + iNew;
        for (int j=0; j<4*s.size(); j++) {
            char c = '#';
            int col = j % 5;
            if (col == targetL || col == targetR) cout << c;
            else cout << '.';
        }
        cout << "\n";
    }

    return 0;
}