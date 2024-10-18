#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s;

    string sLow;
    for (auto c : s) {
        sLow.push_back(tolower(c));
    }

    int longest = 0;
    int maxI = -1, maxJ = -1;

    for (int i=0; i<s.size(); i++) {
        for (int j=i; j<s.size(); j++) {
            string s1= sLow.substr(i, j - i + 1);
            string s2 = s1; reverse(s2.begin(), s2.end());

            if (s1 == s2 && s1.size() > longest) {
                maxI = i;
                maxJ = j;
                longest = j - i + 1;
            }

        }
    }

    cout << s.substr(maxI, maxJ - maxI + 1);

    return 0;
}