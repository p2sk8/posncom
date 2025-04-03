#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n;
    cin >> n;
    vector<int> dp;
    vector<int> arr(n);
    for (int i=0; i<n; i++)
        cin >> arr[i];

    for (auto x : arr) {
        if (dp.empty() || dp.back() < x) dp.push_back(x);
        auto it = lower_bound(dp.begin(), dp.end(), x);
        if (it != dp.end()) *it = x;
    }
    
    cout << dp.size();

    return 0;
}