#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    srand(time(NULL));

    for (int i=0; i<6; i++) cout << rand() % 10;
    cout << "\n";

    return 0;
}