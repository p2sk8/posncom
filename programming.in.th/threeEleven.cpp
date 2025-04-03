#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s;    
    cin >> s;
    int three = 0;
    int eleven = 0;

    for (int i=0; i<s.size(); i++) {
        int x = s[i] - '0';
        three = ((three * 10) + x) % 3;
        eleven = ((eleven * 10) + x) % 11;
    }

    cout << three << " " << eleven << "\n";

    return 0;
}