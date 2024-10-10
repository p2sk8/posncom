#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n; cin >> n;
    n %= 26;
    string msg; 
    getline(cin >> ws, msg);

    char lower[26] = {};
    char upper[26] = {};

    for (int i=0; i<26; i++) {
        int shift = (26 + (i - n)) % 26;
        lower[i] = 'a' + shift;
        upper[i] = 'A' + shift;
    }

    for (int i=0; i<msg.size(); i++) {
        if (msg[i] != ' ') {
            if (msg[i] <= 'Z') cout << upper[msg[i] - 'A'];
            else cout << lower[msg[i] - 'a'];
        } else {
            cout << " ";
        }
    } cout << "\n";
    return 0;
}