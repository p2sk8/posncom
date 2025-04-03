#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int age;
    char status;
    cin >> age >> status;    

    if (age < 18 || status == 's' || status == 'S') cout << 20 << "\n";
    else cout << 50 << "\n";

    return 0;
}