#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    set<int> s;

    for (int i=0; i<=n/6; i++) {
        for (int j=0; j<=n/9; j++) {
            for (int k=0; k<=n/20; k++) {
                int x = i*6 + j*9 + k*20;
                if (x != 0) s.insert(x);
            }
        }
    }

    if (s.empty()) {
        cout << "no\n";
        return 0;
    }

    for (auto x : s)  {
        if (x > n) break;
        cout << x << "\n";
    }

    return 0;
}