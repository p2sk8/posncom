#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    unsigned long long n, m; cin >> n >> m;
    unsigned long long borderU = 1, borderD = n, borderL = 1, borderR = m;
    long long size = n * m;
    unsigned long long turn = 0;    

    while (size > 0) {
        size = size - (borderR - borderL + 1); 
        if (size <= 0) break;
        turn++; borderU++;

        size = size - (borderD - borderU + 1);
        if (size <= 0) break;
        turn++; borderR--;

        size = size - (borderD - borderU + 1);
        if (size <= 0) break;
        turn++; borderD--;

        size = size - (borderR - borderL + 1);
        if (size <= 0) break;
        turn++; borderL++; 
    }

    cout << turn << "\n";

    return 0;
}