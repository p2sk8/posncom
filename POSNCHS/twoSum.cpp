#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    unordered_map<int, int> m;
    int target; cin >> target;
    int n; cin >> n;

    for (int i=1; i<=n; i++) {
        int num; cin >> num;
        int diff = target - num;
        if (m.count(diff)) {
            cout << m[diff] << " " << i << "\n";
            break;
        }
        m[num] = i;
    }

    return 0;
}