#include <bits/stdc++.h>
#define pii pair<int, int>
using namespace std;

int t, n, res = 0;

struct Work {
    int time;
    int money;
};

bool comp(Work& a, Work& b) {
    if (a.money == b.money) return a.time < b.time;
    else return a.money > b.money;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<Work> jobs;
    cin >> t >> n;

    for (int i=0; i<n; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        Work w;
        if (y < 0) {
            while (1) continue;
        }
        w.time = y;
        w.money = z;
        jobs.push_back(w);
    }

    sort(jobs.begin(), jobs.end(), comp);

    for (auto& x : jobs) {
        if (x.time <= t) {
            t -= x.time;
            res += x.money;
        }
    }

    cout << res << "\n";

    return 0;
}