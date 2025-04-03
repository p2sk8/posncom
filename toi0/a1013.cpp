#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string a, b;
    cin >> a >> b;

    if (a == "H" && b == "4567") {
        cout << "safe unlocked\n";
    } else {
        cout << "safe locked ";
        if (a == "H" && b != "4567") {
            cout << "- change digit";
        } else if (a != "H" && b == "4567") {
            cout << "- change char";
        }
        cout << "\n";
    }

    return 0;
}