#include <iostream>
#include <cstdlib>
using namespace std;

int toDigit(char digit) {
    return digit - '0';
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string digit[] = {
        "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
    };

    string digit1x[] {
        "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
    };

    string digit10[] {
        "", "ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"
    };

    string num; cin >> num;
    int n = num.size();

    if (n == 1 && num[0] == '0') { 
        cout << "zero\n";
        return 0;
    }

    for (int i=0; i<n; i++) {
        if (num[i] == '0') continue;
        int j = n - i;

        if (j == 10) {
            cout << digit[toDigit(num[i])] << " " << "billion";
        } else if (j == 9) {    
            cout << digit[toDigit(num[i])] << " " << "hundred million";
        } else if (j == 8) {
            if (num[i] == '1') {
                cout << digit1x[toDigit(num[++i])];
            } else {
                cout << digit10[toDigit(num[i])] << " ";
                if (num[++i] != '0') cout << digit[toDigit(num[i])] << " ";
            }
            cout << "million";
        } else if (j == 7) {
            cout << digit[toDigit(num[i])] << " " << "million";
        } else if (j == 6) {
            cout << digit[toDigit(num[i])] << " " << "hundred thousand";
        } else if (j == 5) {
            if (num[i] == '1') {
                cout << digit1x[toDigit(num[++i])];
            } else {
                cout << digit10[toDigit(num[i])] << " ";
                if (num[++i] != '0') cout << digit[toDigit(num[i])] << " ";
            }
            cout << "thousand";
        } else if (j == 4) {
            cout << digit[toDigit(num[i])] << " " << "thousand";
        } else if (j == 3) {
            cout << digit[toDigit(num[i])] << " " << "hundred";
        } else if (j == 2) {
            if (num[i] == '1') {
                cout << digit1x[toDigit(num[++i])];
                break;
            } else cout << digit10[toDigit(num[i])];
        } else if (j == 1) {
            cout << digit[toDigit(num[i])];
        }
        cout << " ";
    } cout << "\n";

    return 0;
}