#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; 
    getline(cin >> ws, s);
    bool readyForNewWord = true;
    int count = 0;

    for (auto c : s) {
        if (readyForNewWord && c != ' ' && c != ',') {
            count++;
            readyForNewWord = false;
        } else if (c == ' ' || c == ',') readyForNewWord = true;
    }

    cout << count << "\n";

    return 0;
}
