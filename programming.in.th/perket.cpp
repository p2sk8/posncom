#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> arr;
vector<int> cur;
int res = INT_MAX;

void combi(int start, int n) {
    if (cur.size() >= 1) {
        int a=1, b=0;
        for (auto i : cur) {
            a *= arr[i].first;
            b += arr[i].second;
        }
        res = min(res, abs(a - b));
    }

    for (int i=start; i<n; i++) {
        cur.push_back(i);
        combi(i + 1, n);
        cur.pop_back();
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    for (int i=0; i<n; i++) {
        pair<int, int> x;
        cin >> x.first >> x.second;
        arr.push_back(x);
    }

    combi(0, n);

    cout << res << "\n";

    return 0;
}