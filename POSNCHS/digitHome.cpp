#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int res[10] = {};   
    int n, m; cin >> n >> m;

    for (int i=n; i<=m; i++) {
        int temp = i;
        while (temp > 0) {
            res[temp % 10]++;
            temp /= 10;
        }
    }

    for (int i=0; i<10; i++) cout << i << " " << res[i] << "\n";

    return 0;
}