#include <bits/stdc++.h>
using namespace std;

struct Ball {
    int color;
    int num;
    Ball *next;
};

Ball *createBall(int color, int num) {
    Ball *temp = new Ball;
    temp->color = color;
    temp->num = num;
    temp->next = NULL;

    return temp;
}

void insertAt(int at, Ball *ball, Ball *head) {
    Ball *cur = head;
    while (cur->num != at) {
        cur = cur->next;
    }

    ball->next = cur->next; 
    cur->next = ball;
}

void printMyBalls(Ball *head) {
    while (head != NULL) {
        // (color, num);
        // cout << '(' << head->color << "," << head->num << ")->";
        cout << head->num << "\n";
        head = head->next;
    }
    // cout << "NULL\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;

    int count = 0;
    Ball *head = createBall(-1, count++);
    Ball *cur = head;

    for (int i=0; i<n; i++) {
        Ball *ball = new Ball;
        cin >> ball->color;
        ball->num = count++;
        ball->next = NULL;

        cur->next = ball;
        cur = cur->next;
    }

    for (int i=0; i<m; i++) {
        Ball *ball = new Ball;

        int target;
        cin >> ball->color;
        cin >> target;

        ball->num = count++;
        ball->next = NULL;
        insertAt(target, ball, head);
    }

    printMyBalls(head->next);
 
    return 0;
}