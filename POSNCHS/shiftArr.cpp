#include <bits/stdc++.h>
using namespace std;

void shiftRight(vector<int>& arr, int shift) {
    shift %= arr.size();
    reverse(arr.begin(), arr.end());
    reverse(arr.begin(), arr.begin() + shift);
    reverse(arr.begin() + shift, arr.end());
}

void shiftLeft(vector<int>& arr, int shift) {
    shiftRight(arr, arr.size() - shift);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<int> arr = {1,2,3,4,5};

    reverse(arr.begin(), arr.begin() + 1);

    // shiftRight(arr, 2);
    // shiftLeft(arr, 2);

    for (auto x : arr) cout << x << " ";
    cout << "\n";

    return 0;
}