#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int res = 0;

    int n; cin >> n;
    int lotary[n];
    for (int i=0; i<n; i++) {
        cin >> lotary[i];
        lotary[i] %= 1000;
    }

    int k; cin >> k;
    for (int i=0; i<k; i++) {
        int prize; cin >> prize;
        for (int j=0; j<n; j++) {
            if (lotary[j] == prize) res++;
        }
    }

    cout << res << "\n";

    return 0;
}