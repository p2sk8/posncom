#include <iostream>
using namespace std;

int func1(int a){
	int s=0,r;
	while(a>0){
		if(a==1){
			--a;
			s+=500;
		}else if(a>=2 and a<4){
			a-=2;
			s+=800;
		}else if(a>=4 and a<9){
			a-=5;
			s+=1500;
		}else{
			a-=15;
			s+=3000;
		}
	}
    return s;
}

int func2(int n) {
    int sum=0;  

    sum += (n / 15) * 3000;
    n %= 15;

    if (n >= 9) {
        sum += 3000;
    } else if (n == 4) {
        sum += 1500;
    } else {
        sum += (n / 5) * 1500;
        n %= 5;
        if (n == 3) sum += 1300;
        else if (n == 2) sum += 800;
        else if (n == 1) sum += 500;
    } 

    return sum;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    for (int i=1; i<=1000000; i++) {
        int x = func1(i), y = func2(i);
        if (x != y) {
            cout << i << " " << x << " " << y << "\n";
        }
    }

    return 0;
}