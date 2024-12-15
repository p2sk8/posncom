#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int count = 0;
    for (int i=1; i<=6; i++) {
        for (int j=1; j<=6; j++) {
            for (int k=1; k<=6; k++) {
                for (int l=1; l<=6; l++) {
                    cout << i << " " << j << " " << k << " " << l << "\n";

                    if (i == 6 || j == 6 || k == 6 || l == 6) {
                        count++;
                    }
                }
            }
        }
    }

    cout << count << "\n";

    return 0;
}