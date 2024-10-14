#include <iostream>
using namespace std;

void censor(string& s, string word) {
    int pos = -1;
    while (1) {
        pos = s.find(word, pos + 1);
        if (pos != string::npos)
            s.replace(pos, 4, "####");
        else return;
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s;

    censor(s, "FOCK");
    censor(s, "SHUT");
    censor(s, "GUNT");
    censor(s, "BAMN");

    cout << s << "\n";

    return 0;
}