#include <iostream>
using namespace std;

int main(){
	string n,m;
	cin >> n >> m;
	if (n=="0"||m=="0"){
		cout << 0;
		return 0;
	}
	vector<int> res(n.size()+m.size(),0);
	reverse(n.begin(),n.end());
	reverse(m.begin(),m.end());
	
	for (int i =0;i<n.size();i++){
		for (int j =0;j<m.size();j++){
			int mul = (n[i]-'0')*(m[j]-'0');
			res[i+j] +=mul;
			res[i+j+1] +=res[i+j]/10;
			res[i+j] %= 10;
		}
	}
	
	for (int i=res.size()-1;i>=0;i--){
		if (i==res.size()-1 && res[i]==0){
			continue;
		}cout << res[i];
	}
    return 0;
}