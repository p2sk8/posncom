#include <bits/stdc++.h>
#define N 10001
using namespace std;

int arr[N];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    
    for (int i=0; i<n; i++) {
        int x; cin >> x;
        arr[x]++;
    }

    for (int i=1; i<=n; i++) {
        if (arr[i] != 1) cout << i << " ";
    }
    cout << "\n";

    return 0;
}