#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s;
    for (auto c : s) {
        int val = c - 'a' + 1;
        int bin[] = {0,0,0,0,0,0,0,0};
        int n = 5;
        for (int i=0; i<n; i++) {
            bin[n-1-i] = val % 2;
            val /= 2;
        }

        for (int i=0; i<n; i++) {
            cout << bin[i];
        } cout << ' ';
    } cout << "\n";

    return 0;
}