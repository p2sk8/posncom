#include <bits/stdc++.h>
using namespace std;

int n;

// template number of letters used
int arr[11][3] = {
    { 0, 0, 1 }, // 10
    { 1, 0, 0 }, // 1
    { 2, 0, 0 }, // 2
    { 3, 0, 0 }, // 3
    { 1, 1, 0 }, // 4
    { 0, 1, 0 }, // 5
    { 1, 1, 0 }, // 6
    { 2, 1, 0 }, // 7
    { 3, 1, 0 }, // 8
    { 1, 0, 1 }, // 9
};

int res[5]; // i v x l c

void solve(int n) {
    for (int i=1; i<=n; i++) {
        int a = i % 10; // unit digit
        int b = i / 10 % 10; // tenth digit
        int c = i / 100 % 10; // hundredth digit

        if (a != 0) {
            for (int j=0; j<3; j++) res[j] += arr[a][j];
        }

        if (b != 0) { 
            for (int j=0; j<3; j++) res[j + 2] += arr[b][j]; // 2 is offset
        }

        if (c != 0) {
            res[4] += c;
        }
    }

    for (int i=0; i<5; i++) {
        cout << res[i] << " ";
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    for (int i=1; i<400; i++) {
        cout << "if (i == " << i << ") cout << \"";
        solve(i);
        cout << "\";\n";
        res[0] = 0;
        res[1] = 0;
        res[2] = 0;
        res[3] = 0;
        res[4] = 0;
    }

    return 0;
}