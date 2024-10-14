#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0); 
    int n, res=0; cin >> n;

    while (n > 0) {
        cout << n % 10;
        n /= 10;
    } cout << "\n";

    return 0;
}