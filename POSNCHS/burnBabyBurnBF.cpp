#include <bits/stdc++.h>
using namespace std;

struct side {
	int c, h, o;
};

side left(int ch, int o2, int c, int h) {
	side x;
	x.c = ch * c;
	x.h = ch * h;
	x.o = 2*o2;
	return x;
}

side right(int co2, int h2o) {
	side x;
	x.c = co2;
	x.h = h2o * 2;
	x.o = (co2*2) + h2o;
	return x;
}

bool equal(side x, side y) {
	if (x.c == y.c && x.h == y.h && x.o == y.o) return true;
	else return false;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	
	string a; cin >> a;
	int c=1, h=1;
	
	int cI = a.find('C');
	int hI = a.find('H');
	
	if (cI + 1 == hI) c = 1;
	else c = stoi(a.substr(cI+1, hI-cI-1));
	h = stoi(a.substr(hI+1));
	
	int r=40;
	bool found = false;
	for (int x=1; x<=r; x++) {
		if (found) break;
		for (int y=1; y<=r; y++) {
			if (found) break;
			for (int z=1; z<=r; z++) {
				if (found) break;
				for (int t=1; t<=r; t++) {
					side l = left(x, y, c, h);
					side r = right(z, t);
					if (equal(l, r)) {
						
						if (x > 1) cout << x;
						cout << a << " + ";
						if (y > 1) cout << y;
						cout << "O2 -> ";
						if (z > 1) cout << z;
						cout << "CO2 + ";
						if (t > 1) cout << t;
						cout << "H2O";
						
						found = true;
						break;
					}
				}
			}
		}
 	}
	
	return 0;
}
