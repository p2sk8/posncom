#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s1, s2;
    char op;
    cin >> s1 >> op;
    s2 = s1;
    reverse(s2.begin(), s2.end());

    cout << stoi(s1) << " " << op << " " << stoi(s2) << " = ";
    if (op == '+') cout << stoi(s1) + stoi(s2) << "\n";
    else if (op == '*') cout << stoi(s1) * stoi(s2) << "\n";

    return 0;
}