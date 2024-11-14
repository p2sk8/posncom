#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s; 

    for (int i=1; i<=5; i++) {
        int cnt = 1;
        for (int j=1; j<=5*s.size(); j++) {
            if (j > 5 && j % 5 == 1) continue;

            if (i == 1 || i == 5) {
                if (j % 5 == 3) {
                    if (((j-1) / 5) % 3 == 2) cout << '*';
                    else cout << '#';
                } else cout << '.';
            } 
            else if (i == 2 || i == 4) {
                if (cnt % 2 == 0) {
                    if (((j-1) / 5) % 3 == 2) cout << '*';
                    else cout << '#';
                } else cout << '.';
                cnt++;
            } 
            else {
                if (j % 5 == 3) cout << s[j / 5];
                else if (cnt % 2 == 1) {
                    if (s.size() % 3 == 0 && j == 5*s.size())  cout << '*';
                    else if (((j-1) / 5) % 3 >= 1 && j != 5*s.size()) cout << '*';
                    else cout << '#';
                } else cout << '.';
                cnt++;
            }
        }
        cout << "\n";
    }

    return 0;
}