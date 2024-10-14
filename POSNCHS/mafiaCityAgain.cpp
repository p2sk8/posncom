#include <iostream>
using namespace std;
#define N 1000

int M[N][N];
int A[N][N];
int F[N][N];
int I[N][N];
int C[N][N];
int T[N][N];
int Y[N][N];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    //                 M A F I A C I T Y
    int mafiacity[] = {1,1,1,1,1,1,1,1,1};
    int n; cin >> n;

    int mid = n/2;
    string s; cin >> s; 

    for (char c : s) {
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

    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            if (n % 2) {
                if (
                    (j == 0 || j == n-1)
                    || (i <= mid && (j == i || j == n-1-i))
                ) M[i][j] = 1;
                
                if (
                    (j == mid+i || j == mid-i)
                    || (i == mid)
                    || (i > mid && (j == 0 || j ==n-1))
                ) A[i][j] = 1;

                if (
                    (i == 0 || i == mid)
                    || (j == 0)
                ) F[i][j] = 1;

                if (
                    (i == 0 || i == n-1)
                    || (j == mid)
                ) I[i][j] = 1;

                if (
                    ((i == 0 || i == n-1) && (j != 0) && (j != n-2))
                    || ((j == 0) && i != 0 && i != n-1)
                    || (j == n-2 && (i == 1 || i == n-2))
                ) C[i][j] = 1;

                if (
                    (i == 0) 
                    || (j == mid)
                ) T[i][j] = 1;

                if (
                    (i <= mid && (j == i || j == n-1-i))
                    || (i > mid && j == mid)
                ) Y[i][j] = 1;    
            } else {
                if (
                    (j == 0 || j == n-1)
                    || (i < mid && (j == i || j == n-1-i))
                ) M[i][j] = 1;
                
                if (
                    (i >= mid && (j == 0 || j == n-1))
                    || (i == mid-1)
                    || (i == 0 && (j == mid || j == mid - 1))
                    || (i > 0 && (j == mid + i || j == mid - 1 - i))
                ) A[i][j] = 1;

                if (
                    (i == 0 || i == mid-1)
                    || (j == 0)
                ) F[i][j] = 1;

                if (
                    (i == 0 || i == n-1)
                    || (j == mid || j == mid - 1)
                ) I[i][j] = 1;

                if (
                    ((i == 0 || i == n-1) && (j != 0) && (j != n-2))
                    || ((j == 0) && i != 0 && i != n-1)
                    || (j == n-2 && (i == 1 || i == n-2))
                ) C[i][j] = 1;

                if (
                    (i == 0) 
                    || (j == mid || j == mid-1)
                ) T[i][j] = 1;

                if (
                    (i <= mid && (j == i || j == n-1-i))
                    || (i > mid && (j == mid || j == mid-1))
                ) Y[i][j] = 1;
            }
       }
    }

    char c = '*';
    for (int i=0; i<n; i++) {
        if (mafiacity[0]) {
            for (int j=0; j<n; j++) {
                if (M[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        if (mafiacity[1]) {
            for (int j=0; j<n; j++) {
                if (A[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        if (mafiacity[2]) {
            for (int j=0; j<n; j++) {
                if (F[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        if (mafiacity[3]) {
            for (int j=0; j<n; j++) {
                if (I[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        if (mafiacity[4]) {
            for (int j=0; j<n; j++) {
                if (A[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        if (mafiacity[5]) {
            for (int j=0; j<n-1; j++) {
                if (C[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        if (mafiacity[6]) {
            for (int j=0; j<n; j++) {
                if (I[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        if (mafiacity[7]) {
            for (int j=0; j<n; j++) {
                if (T[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        if (mafiacity[8]) {
            for (int j=0; j<n; j++) {
                if (Y[i][j]) cout << c;
                else cout << " ";
            }
            cout << " ";
        }
        cout << "\n";
    }

    return 0;
}