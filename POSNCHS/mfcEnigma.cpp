#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    string s;
    getline(cin >> ws, s);

    bool foundSpace = true;

    for (int i=0; i<s.size(); i++) {    
        if (s[i] == ' ') foundSpace = true;

        if (foundSpace && s[i] != ' ') {
            cout << s[i];
            foundSpace = false;
        }
    } cout << "\n";

    return 0;
}