#include <bits/stdc++.h>
using namespace std;

int main(){
	int a,b,c,st=0,n=0,pos,hi;
	vector<int > kat;
	cin >> a >> b >> c;
	for (int i=0;i<c;i++){
		cin >> n;
		kat.push_back(n);}
	for (int j=0;j<a;j++){
			for (int k=0;k<b;k++){
					cout << "0 ";
			}cout << "\n";
		}cout << "\n";
	for (int i=0;i<c;i++){
		n = kat[i];
		st += n;
		hi = b-1-(st-1)/b;
		pos = (st-1)%b;
		if (hi%2!=(a-1)%2){
			//cout << "hey\n";
			pos = b-1-pos; 
		}
		//cout <<" "<< hi << " "<< pos << "\n";
		for (int j=0;j<a;j++){
			for (int k=0;k<b;k++){
				if (k==pos && j==hi){
					cout << "X ";
				}else{
					cout << "0 ";
				}
			}cout << "\n";
		}cout << "\n";
		
		if (pos==0&&hi==0){
			break;
		}
	}
	if (pos==0&&hi==0){
			cout << "Kiryu Won't Go Home Without You";
	}else{
		cout << "Good Luck (Window Repair 20000$)";
	}
return 0;}

