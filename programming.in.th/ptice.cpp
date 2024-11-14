#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string adrian = "", bruno = "", goran = "";
    int n; cin >> n;
    string answer; cin >> answer;
    int a = 0, b = 0, g = 0;

    while (adrian.size() < n) {
        adrian += "ABC";
        bruno += "BABC";
        goran += "CCAABB";
    }

    for (int i=0; i<n; i++) {
        if (adrian[i] == answer[i]) a++;
        if (bruno[i] == answer[i]) b++;
        if (goran[i] == answer[i]) g++;
    }

    int highest = max(a, b);
    highest = max(highest, g);

    // cout << a << " ";
    // cout << b << " ";
    // cout << g << "\n";

    cout << highest << "\n";
    if (a == highest) cout << "Adrian\n";
    if (b == highest) cout << "Bruno\n";
    if (g == highest) cout << "Goran\n";

    return 0;
}