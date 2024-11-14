#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int arr[9];
    int sum = 0, sus1, sus2;

    for (int i=0; i<9; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    sum -= 100; 
    
    for (int i=0; i<9; i++) {
        for (int j=i+1; j<9; j++) {
            if (arr[i] + arr[j] == sum) {
                sus1 = i;
                sus2 = j;
                break;
            }
        }
    }
    
    for (int i=0; i<9; i++) {
        if (i == sus1 || i == sus2) continue;
        cout << arr[i] << "\n";
    }


    return 0;
}