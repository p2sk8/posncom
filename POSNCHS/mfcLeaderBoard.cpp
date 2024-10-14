#include <iostream>
using namespace std;

int arr[1001];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    for (int i=0; i<n; i++) {
        for (int j=0; j<3; j++) {
            int temp; cin >> temp;
            arr[i] += temp;
        }
        arr[i] *= 100;
    }

    for (int i=0; i<n; i++) {
        for (int j=0; j<n-i-1; j++) {
            if (arr[j] < arr[j + 1]) swap(arr[j], arr[j+1]);
        }
    }

    for (int i=0; i<n; i++) {
        cout << arr[i] << "\n";
    }

    return 0;
}