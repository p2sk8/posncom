#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;

    long long zone1 = 0;
    long long zone2 = 0;
    long long zone3 = 0;
    long long zone4 = 0;

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            int x; cin >> x;

            if (i < n / 2) {
                if (j < m / 2) zone1 += x;
                else zone2 += x;
            } else {
                if (j < m / 2) zone3 += x;
                else zone4 += x;
            }
        }
    }

    cout << zone1 << " " << zone2 << "\n";
    cout << zone3 << " " << zone4 << "\n";

    return 0;
}