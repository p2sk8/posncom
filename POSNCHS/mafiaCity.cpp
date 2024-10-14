#include <iostream>
using namespace std;


int M[1000][1000];
int A[1000][1000];
int F[1000][1000];
int I[1000][1000];
int C[1000][1000];
int T[1000][1000];
int Y[1000][1000];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    //                   M  A  F  I  A  C  I  T  Y
    short mafiacity[] = {1, 1, 1, 1, 1, 1, 1, 1, 1};
    int n; cin >> n;
    string s; cin >> s;

    for (auto c : s) {
        if (c == 'M') mafiacity[0] = 0;
        else if (c == 'A') {
            mafiacity[1] = 0;
            mafiacity[4] = 0;
        } 
        else if (c == 'F') mafiacity[2] = 0;
        else if (c == 'I') {
            mafiacity[3] = 0;
            mafiacity[6] = 0;
        }
        else if (c == 'C') mafiacity[5] = 0;
        else if (c == 'T') mafiacity[7] = 0;
        else if (c == 'Y') mafiacity[8] = 0;
    }

    if (n % 2) {    
        for (int i=0; i<n; i++) {
            for (int j=0; j<n; j++) {
                // M
                if (
                    (j == 0 || j == n - 1) ||
                    (i <= n/2 && (j == i || j == n - i - 1))
                ) M[i][j] = 1;
                
            }
        }
    } else {

    }

    short length = 0;
    for (int i=0; i<9; i++) length += mafiacity[i];

    for (int i=0; i<n*length; i++) {
        for (int j=0; j<n*length; j++) {
            if (mafiacity[0] && M[i/(n*length)][j/(n*length)])  cout << "*";
            else cout << " ";

            if (mafiacity[1] && A[i/(n*length)][j/(n*length)])  cout << "*";
            else cout << " ";

            if (mafiacity[2] && F[i/(n*length)][j/(n*length)])  cout << "*";
            else cout << " ";

            if (mafiacity[3] && I[i/(n*length)][j/(n*length)])  cout << "*";
            else cout << " ";

            if (mafiacity[4] && A[i/(n*length)][j/(n*length)])  cout << "*";
            else cout << " ";

            if (mafiacity[5] && C[i/(n*length)][j/(n*length)])  cout << "*";
            else cout << " ";

            if (mafiacity[6] && I[i/(n*length)][j/(n*length)])  cout << "*";
            else cout << " ";

            if (mafiacity[7] && T[i/(n*length)][j/(n*length)])  cout << "*";
            else cout << " ";

            if (mafiacity[8] && Y[i/(n*length)][j/(n*length)])  cout << "*"; 
            else cout << " ";

        } cout << "\n";
    }

    return 0;
}