#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    queue<int> myQ;

    int n; cin >> n;
    for (int i=0; i<n; i++) {
        int x; cin >> x;
        myQ.push(x);
    }

    string s;
    while (1) {
        if (myQ.empty()) break;

        getline(cin >> ws, s);
        if (s == "X") break;
        else if (s.find("See you again. But I don't know when.") != string::npos) {
            myQ.pop();
        } else if (s.find("I'm your back.") != string::npos) {
            myQ.push(myQ.front());
            myQ.pop();
        } 
    }

    if (myQ.empty()) cout << "Empty\n";
    else {
        while (myQ.empty() == false) {
            cout << myQ.front() << "\n";
            myQ.pop();
        }
    }

    return 0;
}