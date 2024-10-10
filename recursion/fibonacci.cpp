#include <iostream>
using namespace std;

int fib(int n) {
    // base cases
    if (n <= 0)
        return 0;
    else if (n <= 2)
        return 1;

    // general case
    return fib(n - 1) + fib(n - 2);
}

int main() {
    for (int i=0; i<30; i++) {
        cout << fib(i) << "\t";
        if (i != 0 && i % 10 == 0) cout << endl;
    } cout << endl;

    return 0;
}