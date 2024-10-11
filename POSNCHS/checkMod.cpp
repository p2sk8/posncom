#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int r[888] = {};
    int count = 0;
    for (int i=0; i<10; i++) {
        int x; cin >> x;
        if (!r[x % 888]) {
            r[x % 888] = 1;
            count++;
        }
    }

    cout << count << "\n";

    return 0;
}