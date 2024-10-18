#include <bits/stdc++.h>
using namespace std;

int n, k, arr[100];

void combi(vector<int> cur, int start, int level) {
    cur.push_back(arr[start]);

    if (level == k) {
        for (auto x : cur) {
            cout << x << " ";
        } cout << "\n";
        cur.pop_back();
        return;
    }

    for (int i=start+1; i<n; i++) {
        combi(cur, i, level+1);
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> k;
    vector<int> cur;

    for (int i=1; i<=n; i++) arr[i - 1] = i;
    for (int i=0; i<n; i++) {
        combi(cur, i, 1);
    }

    return 0;
}