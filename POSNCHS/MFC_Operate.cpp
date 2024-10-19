#include <bits/stdc++.h>
using namespace std;

int main() {
	cin.tie(0)->sync_with_stdio(0);

	string s; cin >> s;
	
	stack<string> myStack;
	
	for (int i=0; i<s.size(); i++) {
		char c = s[i];
		if (c != '+' && c != '-' && c !='*' && c != '/') {
			string x = "";
			x += c;
			myStack.push(x);
			cout << myStack.top() << "\n";
		} else {
			string second = myStack.top();
			myStack.pop();
			string first = myStack.top();
			myStack.pop();
			myStack.push(first + c + second);
		}
	}
	
	string infix = myStack.top() + 'e';
	
	string num;
	for (char c : infix) {
		if (c >= '0' && c <= '9') num += c;
		else {
			int x = 0;
			int mul = 1;
			for (int i=num.size()-1; i>=0; i--) {
				x += (num[i] - '0') * mul;
				mul *= 10;
			}
			if (x > 0) cout << (char)x;
			if (c != 'e') cout << c;
			num = "";
		}
	}
	return 0;
}

/**
 
Stack: A-B+C/D

 */