#include <bits/stdc++.h>
using namespace std;

class Heap {
private:
    vector<int> heap;
    bool isMinHeap;

    // calculate index of nodes
    int parentIndex(int i) { return (i - 1) / 2; }
    int leftIndex(int i) { return 2*i + 1; }
    int rightIndex(int i) { return 2*i + 2; }

public: 
    Heap(bool _isMinHeap = true) {
        this->isMinHeap = _isMinHeap;
    }

    // compare if child should swap with parent or not 
    bool compare(int parent, int child) {
        if (isMinHeap) return parent > child;
        else return parent < child;
    }

    // sift up to the correct spot
    void heapifyUp(int i) {
        while (i > 0 && compare(heap[parentIndex(i)], heap[i])) {
            swap(heap[parentIndex(i)], heap[i]);
            i = parentIndex(i);
        }
    }

    // sift down to the correct spot
    void heapifyDown(int i) {
        int target = i;
        int l = leftIndex(i);
        int r = rightIndex(i);

        if (l < heap.size() && compare(heap[target], heap[l])) target = l;
        if (r < heap.size() && compare(heap[target], heap[r])) target = r;
        if (target != i) {
            swap(heap[i], heap[target]);
            heapifyDown(target);
        }
    }

    void insert(int val) {
        heap.push_back(val);
        heapifyUp(heap.size() - 1);
    }

    int extract() {
        int res = heap.front();
        swap(heap.front(), heap.back());
        heap.pop_back();
        heapifyDown(0);
        return res;
    }

    bool isEmpty() {
        return !heap.size();
    }

    int peek() {
        if (isEmpty()) return INT_MIN;
        else return heap[0];
    }

    void printHeap() {
        for (auto x : heap) cout << x << " ";
        cout << "\n";
    }

};

int main() {
    Heap myHeap(false); // Max-Heap

    myHeap.insert(10); myHeap.printHeap(); // Heap: [10]
    myHeap.insert(20); myHeap.printHeap(); // Heap: [20, 10]
    myHeap.insert(30); myHeap.printHeap(); // Heap: [30, 10, 20]
    myHeap.insert(40); myHeap.printHeap(); // Heap: [40, 30, 20, 10]
    myHeap.extract(); myHeap.printHeap();  // Heap: [30, 10, 20]
    myHeap.extract(); myHeap.printHeap();  // Heap: [20, 10]

    return 0;
}