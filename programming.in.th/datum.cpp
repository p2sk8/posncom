#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int daysInMonths[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    string days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int d, m; cin >> d >> m;

    for (int i=0; i<m-1; i++) d += daysInMonths[i];

    cout << days[(d + 2) % 7] << "\n";

    // brute force generator

    for (int i=0; i<12; i++) {
        for (int j=1; j<=daysInMonths[i]; j++) {
            // cout << i + 1 << " " << j << "\n";
            int a = j; 
            for (int k=0; k<i; k++) a += daysInMonths[k];

            cout << "if (m == " << i + 1 << " && " << "d == " << j << ") cout << " << "\"" + days[(a + 2) % 7] + "\"" << ";\n";
        }
    }

    return 0;
}