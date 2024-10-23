#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    unordered_map<int, int> mySteakyFood;

    int n; cin >> n;
    for (int i=1; i<=n; i++) {
        int x; cin >> x;
        mySteakyFood[x] = i;
    }

    int m; cin >> m;
    for (int i=0; i<m; i++) {
        int x; cin >> x;
        if (mySteakyFood.count(x)) cout << mySteakyFood[x];
        else cout << "MISSION FAILED";
        cout << "\n";
    }

    return 0;
}