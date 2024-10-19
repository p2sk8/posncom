#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    vector<int> arr; 

    for (int i=0; i<n; i++) {   
        int x; cin >> x;
        if (x % 2) arr.push_back(x);
    }

    for (int i=arr.size()-1; i>=0; i--) {
        cout << arr[i] << "\n";
    }

    return 0;
}