#include <iostream>
using namespace std;

void selectionSort(int nums[], int n) {
    for (int i=0; i<n; i++) {
        int minIdx = i;
        for (int j=i+1; j<n; j++) {
            minIdx = (nums[j] < nums[minIdx]) ? j : minIdx;
        }
        swap(nums[i], nums[minIdx]);
    }
}

int main() {
    int nums[] = { 5, 2, 1, 100, 4 };

    selectionSort(nums, sizeof(nums) / sizeof(nums[0]));

    for (auto x : nums) {
        cout << x << " ";
    } cout << endl;

    return 0;
}