#include <iostream>
using namespace std;

int getPoint(char c) {
    if (c == '3') return 1;
    else if (c == '4') return 2;
    else if (c == '5') return 3;
    else if (c == '6') return 4;
    else if (c == '7') return 5;
    else if (c == '8') return 6;
    else if (c == '9') return 7;
    else if (c == '1') return 8;
    else if (c == 'J') return 9;
    else if (c == 'Q') return 10;
    else if (c == 'K') return 11;
    else if (c == 'A') return 12;
    else if (c == '2') return 13;
    return 0;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    char prev[3]; cin >> prev;

    for (int i=1; i<n; i++) {
        char s[4]; cin >> s;

        if (
            getPoint(s[0]) < getPoint(prev[0]) 
            || (getPoint(s[0]) == getPoint(prev[0]) && s[1] < prev[1])
        ) {
            cout << "FOUND CHEATERS\n";
            cout << s << "\n";
            return 0;
        }
        prev[0] = s[0];
        prev[1] = s[1];
    }

    cout << "NORMAL\nNONE\n";

    return 0;
}