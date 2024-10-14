#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    double s, n; cin >> s >> n;
    char signals[10001];
    double f = 0;

    int count = 0;

    for (int i=0; i<n; i++) cin >> signals[i];

    for (int i=1; i<n; i++) {
        char v = signals[i];
        char prev = signals[i - 1];
        if (count > 0 && prev == v) count++;
        else if (count == 0 && prev != v) count++;
        else if (count > 0 && prev != v) break;
    }

    cout << fixed << setprecision(2) << s*1000 / (count * 2) << "\n";

    return 0;
}