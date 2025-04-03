#include <bits/stdc++.h>
using namespace std;

int n, arr[2550], res = 0, cur = 0;
int I, J, tempI;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    cin >> n;
    for (int i=0; i<n; i++) {
        cin >> arr[i];

        // start of max sequence always be positive
        if (cur <= 0 && arr[i] > cur) {
            cur = arr[i]; // reset current sum
            tempI = i; // remember start of squence
        } else {
            // continue adding number to form a max sequence
            // there are 2 cases
            // 1. sum is increasing until it is a max sum
            // 2. sum is decreasing and when it <= 0 it will find new start of a sequence
            cur += arr[i];   
        }

        if (cur > res) {
            res = cur;
            I = tempI;
            J = i;
        }
    }

    if (res == 0) {
        cout << "Empty sequence\n";
    } else {
        for (int i=I; i<=J; i++) cout << arr[i] << " ";
        cout << "\n";
        cout << res << "\n";
    }

    return 0;
}