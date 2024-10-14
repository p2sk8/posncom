#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, k; cin >> n >> k;
    vector<int> spds;

    for (int i=0; i<n;i++) {
        int temp; cin >> temp;
        spds.push_back(temp);
    }

    sort(spds.begin(), spds.end());

    cout << spds[n-k] << "\n";

    return 0;
}