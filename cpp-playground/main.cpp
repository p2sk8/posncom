#include <iostream>
using namespace std;

string key = "2024";
int cur = 0;

char getC() {
    return key[cur++ % key.size()];
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n = 7, m = 19;

    for (int i=0; i<n*4; i++) {
        if (i != 0 && i % n == 0) cout << "\n";
        cout << "\t";
        for (int j=0; j<m*3; j++) {
            int row = i / n, col = j / m;
            if (j != 0 && j % m == 0) cout << " "; 
            
            if (
                (row == 0 && col != 1)
                || row == 1
                || (row == 2 && col != 1)
                || (row == 3 && col != 0)
            ) {
                int I = i % n, J = j % m;
                if (I == 0 || I == n - 1 || J == 0 || J == m - 1) cout << getC();
                else cout << " ";
            } else {
                cout << getC();
            }

        }   
        cout << "\n";
    }

    return 0;
}