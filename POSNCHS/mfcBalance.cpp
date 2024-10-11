#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    unsigned long long n, sum=0; cin >> n;

    for (int i=0; i<n; i++) {
        int x;
        cin >> x;
        cout << "[No." << i + 1 << "]: " << x << "\n";
        sum += x;
    }
    cout << "Total : " << sum << "\n";

    return 0;
}