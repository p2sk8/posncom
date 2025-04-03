#include <bits/stdc++.h>
using namespace std;

int n, m;
bool no[10], check[10];
int permu[10];

void search(int cnt=0) {
    if (cnt == n) {
        for (int i=0; i<n; i++) cout << permu[i] << " ";
        cout << "\n";
    } else {
        for (int i=1; i<=n; i++) {
            if (check[i] || (cnt == 0 && no[i])) continue;

            permu[cnt] = i;
            check[i] = true;
            search(cnt + 1);
            check[i] = false;
        }
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m; 
    for (int i=0; i<m; i++) {
        int j;
        cin >> j;
        no[j] = true;
    }

    search(0);

    return 0;
}