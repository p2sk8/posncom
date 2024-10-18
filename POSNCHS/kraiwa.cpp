#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n;
    cin >> n; 

    for (int i=0; i<n; i++) {
        string s;
        cin >> s;

        if ((s.back() - '0') % 2) cout << "THEM ";
        else cout << "US ";

        if (s.size() < 5) cout << s << "\n";
        else cout << stoi(s.substr(s.size() - 5)) << "\n";
    }

    return 0;
}