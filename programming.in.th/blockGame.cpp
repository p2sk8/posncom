#include <bits/stdc++.h>
using namespace std;

int n, m, k, score = 0;
char board[10][10];

void showBoard() {
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) 
            cout << board[i][j] << " ";
        cout << "\n";
    }
}

bool isInBound(int r, int c) {
    return r >= 0 && r < n && c >= 0 && c < m;
}

bool isBlock(char c) {
    return c != '#' && c != '-';
}

void calGroupAt(int r, int c, char x) {
    if (isInBound(r, c) == false) return;
    if (board[r][c] == '#' || board[r][c] == '-' || board[r][c] != x) return;

    board[r][c] = '-';
    score += 5;
    calGroupAt(r + 1, c, x);
    calGroupAt(r, c + 1, x);
    calGroupAt(r - 1, c, x);
    calGroupAt(r, c - 1, x);
}

bool check() {
    bool isScore = false; 

    for (int r=0; r<n; r++) {
        for (int c=0; c<m; c++) {
            if (
                isBlock(board[r][c]) 
                && ( 
                    (isInBound(r + 1, c) && board[r][c] == board[r + 1][c])
                    || (isInBound(r - 1, c) && board[r][c] == board[r - 1][c])
                    || (isInBound(r, c + 1) && board[r][c] == board[r][c + 1])
                    || (isInBound(r, c - 1) && board[r][c] == board[r][c - 1])
                )
            ) {
                isScore = true;
                calGroupAt(r, c, board[r][c]);
            }
        }
    }

    return isScore;
}

void fall() { 
    for (int col=0; col<m; col++) {
        for (int row=n-2; row>=0; row--) {
            if (!isBlock(board[row][col])) continue;
            int r = row;
            while (isInBound(r + 1, col) && board[r + 1][col] == '-') {
                swap(board[r + 1][col], board[r][col]);
                r++;
            }
        }
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    
    cin >> n >> m;

    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            cin >> board[i][j];
    cin >> k;     

    while (k--) {
        int r, c, cnew;
        char dir;
        bool isScore = false;
        cin >> r >> c >> dir;

        cnew = dir == 'L' ? c - 1 : c + 1;
        
        if (isInBound(r, cnew) && isBlock(board[r][c]) && board[r][cnew] == '-') {
            swap(board[r][c], board[r][cnew]);
            fall();
                       
            isScore = true;

            while (check()) {
                fall();
            }
        } 

        if (isScore == false) {
            score -= 5;
        }
    }

    cout << score << "\n";
    showBoard();

    return 0;
}