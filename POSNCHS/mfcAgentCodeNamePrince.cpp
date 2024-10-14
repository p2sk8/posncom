#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string a, b; cin >> a >> b; 
    int n = a.size() + b.size();
    int* res = new int[n];

    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    if (a == "0" || b == "0") {
        cout << "0";
        return 0;
    }

    for (int i=0; i<a.size(); i++) {
        for (int j=0; j<b.size(); j++) {
            int pro = (a[i] - '0') * (b[j] - '0');
            res[i + j] += pro;
            res[i + j + 1] += res[i + j] / 10;
            res[i + j] %= 10;
        }
    }

    for (int i=n-1; i>=0; i--) {
        if (i == n - 1 && res[i] == 0) continue;
        cout << res[i];
    } cout << "\n";

    return 0;
}