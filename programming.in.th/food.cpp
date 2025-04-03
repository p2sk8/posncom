#include <bits/stdc++.h>
using namespace std;

int n, m;
int permu[10];
int cnt[10];
int no[10];

void search(int cur) {
    if (cur == n) {
        for (int i=0; i<n; i++) cout << permu[i] << " ";
        cout << "\n";
    } else {
        for (int i=1; i<=n; i++) {
            if ((cur == 0 && no[i]) || cnt[i]) continue;
            permu[cur] = i;
            cnt[i] = 1;
            search(cur + 1);
            cnt[i] = 0;
        }
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m;
    for (int i=0; i<m; i++) {
        int x; cin >> x;
        no[x] = 1;
    }

    search(0);

    return 0;
}