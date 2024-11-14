#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int maxI, maxScore = 0;

    for (int i=1; i<=5; i++) {
        int score = 0;

        for (int j=0; j<4; j++) {
            int x; cin >> x;
            score += x;
        }

        if (maxScore < score) {
            maxI = i;
            maxScore = score;
        }
    } 

    cout << maxI << " " << maxScore << "\n";

    return 0;
}