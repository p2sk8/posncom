#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s;
    string vowels = "aeiou";
    getline(cin >> ws, s);


    for (int i=0; i<s.size(); i++) {
        cout << s[i];
        if (vowels.find(s[i]) != string::npos) i+=2;
    }

    return 0;
}