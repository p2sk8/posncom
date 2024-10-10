#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n, m; cin >> n >> m;
    long long l=1, r=m, u=1, d=n;
    long long remainding = n * m;
    long long res = 0; 

    while (remainding > 0 ) {
        remainding -= (r - l + 1);
        if (remainding <= 0) break;
        u++; res++;

        remainding -= (d - u + 1);
        if (remainding <= 0) break;
        r--; res++;

        remainding -= (r - l + 1);
        if (remainding <= 0) break;
        d--; res++;

        remainding -= (d - u + 1);
        if (remainding <= 0) break;
        l++; res++;
    }

    cout << res << "\n";

    return 0;
}