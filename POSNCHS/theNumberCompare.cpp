#include <iostream>
using namespace std;

string number[10] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
string number2[10] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
string number3[10] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
	
int hundred(int num){
	if(num>=100){
		cout << number[num/100] << " " << "hundred" << " ";
		num%=100;
	}
	if(num>=20){
		cout << number2[num/10] << " ";
		num%=10;
	}
	if(num>=10){			
		cout << number3[num%10] << " ";
		return 0;			
	}
	if(num>0){
		cout << number[num] << " ";
		return 0;
	}
	return 0;
}

int toDigit(char digit) {
    return digit - '0';
}

void punpun(string num) {
    string digit[] = {
        "zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"
    };

    string digit1x[] {
        "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
    };

    string digit10[] {
        "", "ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"
    };

    int n = num.size();

    if (n == 1 && num[0] == '0') { 
        cout << "zero\n";
        return;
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
}

void jedi(long long num) {
	if(num >= 1000000000){
		cout << number[num/1000000000] << " " << "billion" << " ";
		num%=1000000000;
	}
	if(num >= 1000000){	
		hundred(num/1000000);
		cout << "million" << " ";	
		num%=1000000;	
	}
	if(num >= 1000){	
		hundred(num/1000);
		cout << "thousand" << " ";
		num%=1000;		
	}
	if(num>0){
		hundred(num);
	}
	if(num==0){
		cout << "zero";
	}

    cout << "\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    // for (long long i=10000; i<99999; i++) {
    //     cout << i << "\n";  
    //     punpun(to_string(i));
    //     jedi(i);
    // }
    long long n; cin >> n;
    punpun(to_string(n));
    jedi(n);

    return 0;
}