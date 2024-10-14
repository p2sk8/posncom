#include <iostream>
using namespace std;

int fac(int n) {
    if (n == 0 || n == 1) return 1;
    return n * fac(n-1);
}

int fib(int n) {
    if (n <= 0) return 0;
    else if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

void printReverse(string s, int i=0) {
    if (i == s.size()) return;

    cout << s[s.size() - i - 1];
    printReverse(s, i + 1);
}

string toBin(int num, string s="") {
    if (num <= 1) {;
        s.push_back(num + '0');
        return s;
    }
    s.push_back(num % 2 + '0');
    return toBin(num /= 2, s);
}

void printBin(int num) {    
    printReverse(toBin(num));
}

int sum(int arr[], int n, int i=0) {
    if (i == n - 1) return arr[i];
    return arr[i] + sum(arr, n, i + 1);
}

int sum2d(int arr[][3], int n, int i=0) {
    if (i == n - 1) return sum(arr[i], 3);
    return sum(arr[i], 3) + sum2d(arr, 3, i + 1);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int arr[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9},
    };

    cout << sum2d(arr, sizeof(arr) / sizeof(arr[0]));

    cout << "\n";

    return 0;
}