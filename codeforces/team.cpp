#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, cnt = 0, res = 0; 
    cin >> n;    

    for (int i=0; i<n; i++) {
        cnt = 0;
        for (int j=0; j<3; j++) {
            int x;
            cin >> x;
            cnt += x;
        }
        if (cnt >= 2) res++;
    }
    
    cout << res << "\n";

    return 0;
}