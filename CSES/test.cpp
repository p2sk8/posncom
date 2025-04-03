#include <bits/stdc++.h>
using namespace std;

int cnt = 0;

void print(vector<int>& arr) {
    for (auto x : arr) {
        cout << x << " ";
    } cout << "\n";
}

void search(vector<int>& arr, int cur) {
    if (cur == arr.size()) {
        print(arr);
        cnt++;
    } else {
        arr[cur] = 0;
        search(arr, cur + 1);
        arr[cur] = 1;
        search(arr, cur + 1);
    }
}

void bcounter(int n) {
    vector<int> arr(n);
    search(arr, 0);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    bcounter(8);
    cout << cnt << "\n";

    return 0;
}