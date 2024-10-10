#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string key;
    cin >> key;

    if (
        key.size() == 4 &&
        key[0] != '0' &&
        (key[0] - '0') * 7 < 27 &&
        key[1] == '0' &&
        key[key.size() - 1] != '4' &&
        key[key.size() - 1] != '5' 
    ) cout << "Y\n";
    else cout << "N\n";

}