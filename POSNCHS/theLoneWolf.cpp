#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s; 

    int d = stoi(s.substr(0, 2));
    int m = stoi(s.substr(3, 2));
    int y = stoi(s.substr(6, 4)) + 3;

    // today = 12/10/2024
    int count = (10 + 2024*12) - (m + y*12);
    
    if (d > 15) count--;
    if (d >= 15) {
        if (m == 12) {
            y++;
            m = 1;
        } else m++;
    }

    cout << max(0, count) << "\n";
    
    cout << "15/";
    if (m < 10) cout << "0";
    cout << m << "/" << y << "\n";

    return 0;
}