#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string k, t, p, test;
    int n, maxScore=0,scores[3] = {};
    cin >> n;
    cin >> test; 

    while (k.size() < n) {
        k += "ABC";
        t += "BAAC";
        p += "AACB";
    }

    for (int i=0; i<n; i++) {
        scores[0] += (test[i] == k[i]) ? 1 : 0;
        scores[1] += (test[i] == t[i]) ? 1 : 0;
        scores[2] += (test[i] == p[i]) ? 1 : 0;

        maxScore = max(maxScore, scores[0]);
        maxScore = max(maxScore, scores[1]);
        maxScore = max(maxScore, scores[2]);
    }

    cout << maxScore << "\n";
    if (scores[0] == maxScore) cout << "KOGOROSLEEP\n";
    if (scores[2] == maxScore) cout << "PRINCE\n";
    if (scores[1] == maxScore) cout << "TGO888\n";

    return 0;
}