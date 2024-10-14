#include <iostream>
using namespace std;

int arr[100];

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;

    for (int i=0; i<n; i++) {
        cin >> arr[i];
    }

    for (int i=0; i<n; i++) {
        for (int j=i+1; j<n; j++) {
            if (arr[j] > arr[i]) swap(arr[i], arr[j]);
        }
    }

    for (int i=0; i<n; i++) {
        cout << arr[i] << " ";
    } cout << "\n";

    return 0;
}