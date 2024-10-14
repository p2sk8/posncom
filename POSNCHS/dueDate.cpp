#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int worker, n; cin >> worker >> n;

    double power = worker * 100;
    int sum = 0;

    for (int i=0; i<n; i++) {
        int x; cin >> x;
        sum += x;
        cout << ceil(sum / power) << "\n";
    }

    return 0;
}