#include <bits/stdc++.h>
using namespace std;

int myQ[1010];
int front = 0;
int rear = -1;

bool isEmpty() {
    return front > rear;
}

void enqueue(int x) {
    myQ[++rear] = x;
}

int dequeue() {
    if (isEmpty()) return 0;
    return myQ[front++];
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    for (int i=0; i<n; i++) {
        int x; cin >> x;
        enqueue(x);
    }

    string s;
    while (1) {
        getline(cin >> ws, s);


        if (s == "X") break;
        else if (s == "See you again. But I don't know when.") {
            dequeue();
        } else if (s == "I'm your back.") {
            enqueue(dequeue());
        }
    }

    for (int i=front; i<=rear; i++) {
        cout << myQ[i] << "\n";
    }

    if (isEmpty()) cout << "Empty\n";

    return 0;
}