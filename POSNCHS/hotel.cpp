#include <iostream>
using namespace std;

int func(int n) {
    int sum=0;  

    sum += (n / 15) * 3000;
    n %= 15;

    if (n >= 9) {
        sum += 3000;
    } else if (n == 4) {
        sum += 1500;
    } else {
        sum += (n / 5) * 1500;
        n %= 5;
        if (n == 3) sum += 1300;
        else if (n == 2) sum += 800;
        else if (n == 1) sum += 500;
    } 

    return sum;
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int n; cin >> n;
  cout << func(n) << "\n";
}