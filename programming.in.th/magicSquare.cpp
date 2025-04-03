#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n;
    cin >> n;     

    unordered_set<int> s;
    vector<vector<int>> arr;
    arr.push_back(vector<int>(n));
    arr.push_back(vector<int>(n));
    arr.push_back(vector<int>(2));

    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            int x;
            cin >> x;

            if (s.count(x)) {
                cout << "No\n";
                return 0;
            }

            s.insert(x);

            arr[0][i] += x;
            arr[1][j] += x;
            if (i == j) arr[2][0] += x;
            if (i == n-1-j) arr[2][1] += x;
        }
    }

    int magicNumber = arr[0][0];

    for (auto a : arr) {
        for (auto b : a) {
            if (b != magicNumber) {
                cout << "No\n";
                return 0;
            }
        }
    }

    cout << "Yes\n";

    return 0;
}