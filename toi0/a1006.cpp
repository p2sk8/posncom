#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int a, b;
    cin >> a >> b;
    
    if (a % b == 0) {
        cout << "yes\n";
    } else {
        cout << "no\n";
    }

    return 0;
}