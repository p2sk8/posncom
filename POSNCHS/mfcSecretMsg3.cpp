#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s;
    reverse(s.begin(), s.end());

    int sum = 0;

    for (int i=0; i<s.size(); i++) {
        if (i == s.size() - 1) 
            sum += s[0] + s[i];
        else sum += s[i] + s[i + 1];
    }

    string hex;
    
    while (sum > 0) {
        int x = sum % 16;
        if (x >= 10) {
            hex.push_back(x - 10 + 'A');
        } else {
            hex.push_back('0' + x);
        }
        sum /= 16;
    }

    reverse(hex.begin(), hex.end());
    cout << hex << "\n";

    return 0;
}