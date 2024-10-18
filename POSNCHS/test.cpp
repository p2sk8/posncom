#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int arr[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    int *p;
    p = &arr[0][0];

    cout << *(p + 9) << "\n";

    return 0;
}