#include <bits/stdc++.h>
#define pii pair<int, int>
using namespace std;

int n, m;
char arr[1010][1010];
vector<pii> monsters;
string path = "";
unordered_map<char, pii> dirs = {
    { 'L', { 0, -1 } },
    { 'R', { 0, 1 } },
    { 'U', { -1, 0 } },
    { 'D', { 1, 0 } },
}; 

unordered_map<char, char> opp = {
    {'L', 'R'},
    {'R', 'L'},
    {'U', 'D'},
    {'D', 'U'},
};

bool moveMonsters(char dir) {
    for (auto mon : monsters) {
        int newI = mon.first + dirs[dir].first;
        int newJ = mon.second + dirs[dir].second;

        if (newI < 0 || newJ < 0 || newI >= n || newJ >= m) {
            return true;
        }

        if (arr[mon.first][mon.second] == '.') {
            swap(arr[mon.first][mon.second], arr[newI][newJ]);
        }

    }
    return false;
}

bool ff(int i, int j) {
    if (i < 0 || j < 0 || i >= n || j >= m) return true;
    if (arr[i][j] == 'M' || arr[i][j] == '#') return false;

    arr[i][j] = '#';

    for (auto dir : dirs) {
        int newI = i + dir.second.first;
        int newJ = j + dir.second.second;

        if (moveMonsters(dir.first)) continue;

        if (ff(newI, newJ)) {
            path += dir.first;
            return true;
        }

        moveMonsters(opp[dir.first]);
    }
    
    return false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int a, b;
    cin >> n >> m;
    for (int i=0; i<n; i++) {
        string s; cin >> s;
        for (int j=0; j<m; j++) { 
            arr[i][j] = s[j]; 
            if (arr[i][j] == 'A') {
                a = i;
                b = j;
            } 
            if (arr[i][j] == 'M') {
                monsters.push_back({ i, j });
            }
        }
    }
 
    ff(a, b);
    reverse(path.begin(), path.end());
    
    if (path != "") {
        cout << "YES\n";
        cout << path.size() - 1 << "\n";
        cout << path.substr(0, path.size() - 1) << "\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}