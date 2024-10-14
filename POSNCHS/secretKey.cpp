#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string pass; cin >> pass;
    bool isCorrect = true;
    int sum = 0;

    if (pass.size() < 4) 
        isCorrect = false;
    else {
        for (auto c : pass) {
            sum += c - '0';
            if ((c - '0') % 2 == 0) {
                isCorrect = false;
            }
        }
        if (sum < 20) isCorrect = false;
    }



    if (isCorrect) cout << "Access Granted\n";
    else cout << "Access Denied\n";

    return 0;
}