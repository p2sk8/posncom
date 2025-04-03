#include <bits/stdc++.h>
using namespace std;

int n, m, k;    
vector<string> arr;
vector<string> words;
unordered_map<string, pair<int, int>> res;

string convertToLower(string s) {
    string res = "";
    for (auto c : s) res += tolower(c);
    return res;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n >> m;
    for (int i=0; i<n; i++) {
        string s;
        cin >> s;
        
        arr.push_back(convertToLower(s));
    }
    cin >> k;

    for (int a=0; a<k; a++) {
        string s;
        cin >> s;
        s = convertToLower(s);
        words.push_back(s);
        res[s] = {999, 999};
        
        for (int i=0; i<n; i++) {
            for (int j=0; j<m; j++) {
                if (arr[i][j] == s[0]) {
                    vector<string> subs(8, "");
                    vector<vector<int>> dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}, {1, 1}, {-1, 1}, {1, -1}, {-1, -1}};
                    for (int x=0; x<s.size(); x++) {
                        for (int y=0; y<8; y++) {
                            int I = i + dir[y][0] * (x);
                            int J = j + dir[y][1] * (x);
                            if (I < 0 || J < 0 || I >= n || J >= m) continue;
                            subs[y] += arr[I][J];
                        }
                    }
                    // for (auto c : subs) cout << c << "\n";
                    for (int x=0; x<8; x++) {
                        if (subs[x] == s && i + j < res[s].first + res[s].second) {
                            res[s] = {i, j};
                        }
                    }
                }
            }
        }
        
    }

    for (auto x : words)  {
        cout << res[x].first << " " << res[x].second << "\n";
    }

    return 0;
}