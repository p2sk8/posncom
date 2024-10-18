#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m, k[5], hiring=0;
    cin >> n >> m;

    for (int i=0; i<5; i++) cin >> k[i];

    for (int i=0; i<n; i++) {
        if (hiring == m) break;
        int cur = 0;
        for (int j=0; j<5; j++) {
            int x;
            cin >> x;
            if (x >= k[j]) cur++;
        }
        if (cur == 5) hiring++;
    }

    if (hiring == m) cout << "DONE HIRING\n";
    else if (hiring == 0) cout << "NO EMPLOYEE\n";
    else cout << "STILL MISSING\n";

    return 0;
}