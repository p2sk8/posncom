#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0); 
    cin.tie(0);

    string a, b;
    char res[100001] = {};
    cin >> a >> b;

    int sizeA = a.size();
    int sizeB = b.size();
    int n = sizeA > sizeB ? sizeA : sizeB;

    int carry = 0;
    for (int i=1; i<=n; i++) {
        int x = 0, y = 0;
        if (sizeA - i >= 0) x = a[sizeA - i] - '0';
        if (sizeB - i >= 0) y = b[sizeB - i] - '0';

        int sum = x + y + carry;
        carry = sum / 10;
        cout << sum << "\n";
        res[100001 - i] = '0' + sum;
    }

    return 0;
}