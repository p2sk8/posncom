#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<char> myStack;
    int n; cin >> n;

    for (int i=0; i<n; i++) {
        char bullet; cin >> bullet;
        if (myStack.empty() || (!myStack.empty() && myStack.back() != bullet)) myStack.push_back(bullet);
        else  myStack.pop_back();
    }

    cout << myStack.size() << "\n";

    if (myStack.empty()) {
        cout << "All missed\n";
        return 0;
    }

    while (myStack.empty() == false) {
        cout << myStack.back();
        myStack.pop_back(); 
    }

    return 0;
}
