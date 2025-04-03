#include <bits/stdc++.h>
#define pii pair<int, int>
using namespace std;

int n, m, resCnt = INT_MAX;
pii resPos;
char arr[110][110];
unordered_map<char, vector<pii>> dirs = {
    { 'R', {{0, 1}}},
    { 'D', {{1, 0}} },
    { 'B', {{0, 1}, {1, 0}} },
    { 'N', {{0, 0}} },
};

void traverse(pii a, pii b) {
    if (a == b) {
        int dist = a.first + a.second - 1;
        if (dist < resCnt) {
            resCnt = a.first + a.second - 1;
            resPos = a;
        }
        return;
    }

    if (arr[a.first][a.second] == 'N' && arr[b.first][b.second] == 'N') return;

    for (pii x : dirs[arr[a.first][a.second]]) {
        for (pii y : dirs[arr[b.first][b.second]] ) {
            pii newA = { a.first + x.first, a.second + x.second };
            pii newB = { b.first + y.first, b.second + y.second };
            if (newA.second > m || newB.second > m || newA.first > n || newB.first > n) continue;
            traverse(newA, newB);
        }
    }

}

pii getStart(pii a) {
    if (arr[a.first][a.second] == 'B') return a;
    pii to = dirs[arr[a.first][a.second]][0];
    return getStart({ a.first + to.first, a.second + to.second });
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
   
    cin >> n >> m;
    for (int i=1; i<=n; i++)
        for (int j=1; j<=m; j++)
            cin >> arr[i][j];

    pii st = getStart({1, 1});

    traverse({ st.first, st.second + 1}, {st.first + 1, st.second});
    cout << resCnt << "\n";
    cout << resPos.first << " " << resPos.second << "\n";

    return 0;
}