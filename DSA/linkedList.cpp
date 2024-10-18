#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node *next;
};

Node *createNode(int val) {
    Node *node = new Node;
    node->val = val;
    node->next = NULL;
    return node;
}

void insertAtEnd(Node *head, int val) {
    if (!head) return;
    while (head->next != NULL) {
        head = head->next;
    }
    head->next = createNode(val);
}

void insertAtEndNoDuplicates(Node *head, int val) {
    if (!head) return;
    while (head->next != NULL) {
        if (head->val == val) return;
        head = head->next;
    }
    if (head->val != val)
        head->next = createNode(val);
}

void printList(Node *head) {
    if (!head) return;
    while (head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int arr[] = {1,1,1,1,1,2,3,4,4,4,4,5};
    Node *head = createNode(arr[0]);

    for (int i=0; i<sizeof(arr)/sizeof(arr[0]); i++) {
        insertAtEndNoDuplicates(head, arr[i]);
    }

    printList(head);

    return 0;
}