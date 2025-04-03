#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int a, b;
    cin >> a >> b;
    int c = a + b;
   
    cout << c << "\n";
    if (c < 50) cout << "fail\n";
    else cout << "pass\n";

    return 0;
}