#include <iostream>
#include <string>
#define N 100001
using namespace std;

int main() {
    ios::sync_with_stdio(0); 
    cin.tie(0);

    string a, b;
    char res[N] = {};
    cin >> a >> b;

    int sizeA = a.size();
    int sizeB = b.size();
    int n = sizeA > sizeB ? sizeA : sizeB;

    for (int i=1; i<=n; i++) {
        int x = 0, y = 0;
        if (sizeA - i >= 0) x = a[sizeA - i] - '0';
        if (sizeB - i >= 0) y = b[sizeB - i] - '0';

        if (res[N - i] == 0) res[N - i] = '0';
        int sum = x + y + (res[N - i] - '0');
        res[N - i - 1] = (sum / 10) + '0';
        sum %= 10;
        res[N - i] = '0' + sum;
    }

    for (int i=N-n; i<N; i++) {
        if (i == N-n && res[i - 1] == '1') cout << 1;
        cout << res[i];
    } cout << "\n";

    return 0;
}