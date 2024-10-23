#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    string s; cin >> s;
    vector<int> iAmAMannnnnnnnnnnnnnnnnnn;
    int count = 0;

    for (int i=0; i<s.size(); i++) {
        if (s[i] == 'M') iAmAMannnnnnnnnnnnnnnnnnn.push_back(i);
    }
 
    while (1) {

        bool imyourback = false;

        for (int i=0; i<iAmAMannnnnnnnnnnnnnnnnnn.size(); i++) {
            if (iAmAMannnnnnnnnnnnnnnnnnn[i] + 1 < s.size() && s[iAmAMannnnnnnnnnnnnnnnnnn[i] + 1] == 'F') {
                swap(s[iAmAMannnnnnnnnnnnnnnnnnn[i]], s[iAmAMannnnnnnnnnnnnnnnnnn[i] + 1]);
                iAmAMannnnnnnnnnnnnnnnnnn[i]++;
                imyourback = true;
            }
        }
        if (imyourback) count++;
        else break;
    }

    cout << count << " ";

    return 0;
}