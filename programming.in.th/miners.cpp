#include <bits/stdc++.h>
using namespace std;

int n, res = 0;
string s;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> s;

    for (int end=0; end<n; end++) {
        int mine1 = 0, mine2 = 0;

        for (int i=0; i<=end; i++) {
            unordered_set<char> count;
            count.insert(s[i]);
            if (i - 1 >= 0) count.insert(s[i - 1]);
            if (i - 2 >= 0) count.insert(s[i - 2]);
            mine1 += count.size();
        }     

        for (int i=end+1; i<n; i++) {
            unordered_set<char> count;
            count.insert(s[i]);
            if (i - 1 >= end+1) count.insert(s[i - 1]);
            if (i - 2 >= end+1) count.insert(s[i - 2]);
            mine1 += count.size();
        }

        res = max(res, mine1 + mine2);
    }

    cout << res << "\n";

    return 0;
}