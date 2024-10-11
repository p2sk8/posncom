#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    int arr[n];

    for (int i=0; i<n; i++) {
        cin >> arr[i];
    }

    int find; cin >> find;
    for (int i=0; i<n; i++) {
        if(arr[i] >= find) {
            cout << i + 1 << "\n" << arr[i] << "\n";
            return 0;
        }
    }
    cout << "Not Found\n";

    return 0;
}