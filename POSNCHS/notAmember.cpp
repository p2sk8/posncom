#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k; cin >> n >> k;

    vector<int> arr(n+1, 0);

    for (int i=0; i<k; i++) {
        int s, e; cin >> s >> e;
        arr[s]++;
        arr[e + 1]--;
    }

    int cur = 0;
    for (int i=0; i<arr.size(); i++) {
        cur += arr[i];
        cout << cur << " ";
    }
    cout << "\n";

    return 0;
}