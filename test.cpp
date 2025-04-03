#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int g, n, t;
    cin >> g >> n;

    vector<int> groupsTarget(g + 1);
    vector<int> groupsCurrent(g + 1);
    vector<int> groupsFinishedTime(g + 1);
    vector<int> memberOf(n + 1);
    for (int i=1; i<=n; i++) cin >> memberOf[i];
    for (int i=1; i<=g; i++) cin >> groupsTarget[i];
 
    int cnt = 0;
    auto update = [&](int i, int k, int time) {
        int curG = memberOf[i];
        groupsCurrent[curG] += k;
        if (groupsCurrent[curG] >= groupsTarget[curG] && groupsFinishedTime[curG] == 0) {
            groupsFinishedTime[curG] = time;
            cnt++;
        }
    };

    cin >> t;
    for (int time=1; time<=t; time++) {
        int l, r, k;
        cin >> l >> r >> k;

        if (l <= r) {
            for (int i=l; i<=r; i++)
                update(i, k, time);
        } else {
            for (int i=1; i<=r; i++) 
                update(i, k, time);
            for (int i=l; i<=n; i++)
                update(i, k, time);
        }

        if (cnt == g) break;
    }

    for (int i=1; i<=g; i++) {
        int x = groupsFinishedTime[i];
        if (x == 0) cout << "sad\n";
        else cout << x << "\n";
    }


    return 0;
}