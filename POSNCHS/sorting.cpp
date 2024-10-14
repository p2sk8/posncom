#include <iostream>
#include <vector>
using namespace std;

void printNums(vector<int> &nums) {
    for (auto x : nums) cout << x << " ";
    cout << "\n";
}

void bubbleSort(vector<int>& nums) {
    for (int i=0; i<nums.size(); i++) {
        for (int j=0; j<nums.size()-i-1; j++) {
            if (nums[j + 1] < nums[j])
                swap(nums[j+1], nums[j]);
        }
    }
}

void selectionSort(vector<int>& nums) {
    for (int i=0; i<nums.size(); i++) {
        for (int j=i; j<nums.size(); j++) {
            if (nums[i] > nums[j])
                swap(nums[i], nums[j]);
        }
    }
}

void insertionSort(vector<int>& nums) {
    for (int i=1; i<nums.size(); i++) {
        int key = nums[i];
        int j = i - 1;

        while (j >= 0 && nums[j] > key) {
            nums[j + 1] = nums[j];
            j--;
        }

        nums[j + 1] = key;
    }
}

int partition(vector<int>& nums, int start, int end) {
    int pivot = nums[end];
    
    int j = start - 1;

    for (int i=start; i<end; i++) {
        if (nums[i] < pivot) {
            swap(nums[++j], nums[i]);
        }
    }

    swap(nums[++j], nums[end]);

    return j;
}

void quickSort(vector<int>& nums, int start, int end) {
    if (end > start) {
        int pivotIdx = partition(nums, start, end);
        quickSort(nums, start, pivotIdx - 1);
        quickSort(nums, pivotIdx + 1, end);
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<int> nums = {12, 79, 69, 10, 5, 12};
    printNums(nums);
    
    quickSort(nums, 0, nums.size() - 1);

    printNums(nums);

    return 0;
}