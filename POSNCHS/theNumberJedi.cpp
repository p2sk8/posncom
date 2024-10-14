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

int main(){
	long long num;
	cin >> num;
	
	//cout << num << endl;
	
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
		
}