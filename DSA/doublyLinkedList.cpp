#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node* prev;

    Node(int _val=INT_MAX, Node* _next=nullptr, Node* _prev=nullptr) {
        val = _val;
        next = _next;
        prev = _prev;
    } 
};

class DoublyLinkedList { 
private:
    Node* head;
    int size;

public:
    DoublyLinkedList() {
        this->head = new Node();
        this->size = 0;
    }

    Node* getHead() {
        return this->head;
    }


    void insertAtBegin(int val) {
        if (size == 0) {
            head->val = val;
        } else {
            Node* newNode = new Node(val, head);
            head->prev = newNode;
            head = newNode;
        }
        size++;
    } 

    void insertAtEnd(int val) {
        if (size == 0) {
            head->val = val;
        } else {
            Node* cur = head;

            while (cur->next != nullptr) 
                cur = cur->next;

            Node* newNode = new Node(val, nullptr, cur);
            cur->next = newNode;
        }
        size++;
    }

    void insertAfter(int afterVal, int val) {
        Node* cur = head;

        while (cur->val != afterVal) {
            cur = cur->next;
            if (cur == nullptr) return;
        }

        Node* newNode = new Node(val, cur->next, cur);
        cur->next = newNode;

        if (newNode->next != nullptr) {
            newNode->next->prev = newNode;
        }

        size++;
    }

};

void print(Node* node) {
    while (node != nullptr) {
        cout << node->val << "->";
        node = node->next;
    }
    cout << "NULL\n";
}

int main() {
   DoublyLinkedList ll; 

    for (int i=10; i<=50; i+=10) ll.insertAtBegin(i);

    ll.insertAtEnd(99);
    ll.insertAtEnd(99);
    ll.insertAtEnd(99);

    ll.insertAfter(50, 69);

    print(ll.getHead());

    return 0;
}