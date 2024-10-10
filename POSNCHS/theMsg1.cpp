#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n; cin >> n;
    n %= 26;
    string msg; 
    getline(cin >> ws, msg);

    for (int i=0; i<msg.size(); i++) {
        if (msg[i] == ' ') continue;
        if (msg[i] <= 'Z')  msg[i] = ((msg[i] - 'A') + n) % 26 + 'A';
        else msg[i] = ((msg[i] - 'a') + n) % 26 + 'a';
    }

    cout << msg << "\n";

    return 0;
}