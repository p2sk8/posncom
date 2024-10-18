#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int rows, cols; cin >> rows >> cols;
    int k; cin >> k;
    int size = rows*cols;

    int start = 1, end = rows*cols;

    for (int i=0; i<k; i++) {
        char dir; cin >> dir;

        if (dir == 'L') {
            start++; end++;
            if (start % cols == 1) start -= cols;
            if (end % cols == 1) end -= cols;
        } else if (dir == 'R') {
            start--; end--;
            if (start % cols == 0) start += cols;
            if (end % cols == 0) end += cols;
        } else if (dir == 'U') {
            start += cols; end += cols;
            if (start > size) start -= size;
            if (end > size) end -= size;
        } else if (dir == 'D') {
            start -= cols; end -= cols;
            if (start <= 0) start += size;
            if (end <= 0) end += size;
        }
    }

    cout << start << " "  << end << "\n";

    return 0;
}