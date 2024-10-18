#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    stack<char> myStack;    
    int n; cin >> n;
    for (int i=0; i<n; i++) {
        string s; cin >> s;
        bool isWrong = false;
        for (auto c : s) {
            if (c == '(' || c == '[') {
                myStack.push(c);
            } else {
                if (myStack.empty()) {
                    isWrong = true;
                    cout << "No\n";
                    break;
                } else {
                    char open = myStack.top();
                    if ((open == '(' && c == ')') || (open == '[' && c == ']')) {
                        myStack.pop();
                    } else {
                        cout << "No\n";
                        break;
                    }
                } 
            }
        }
        if (!isWrong && myStack.empty()) cout << "Yes\n";
        while (myStack.empty() == false) myStack.pop();
    }

    return 0;
}