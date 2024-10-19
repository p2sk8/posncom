#include <bits/stdc++.h>
using namespace std;

// even left
// ood right
// go up

int main() {
	cin.tie(0)->sync_with_stdio(0);

	int h, w, k;
	cin >> h >> w >> k;
	
	for (int i=0; i<h; i++) {
		for (int j=0; j<w; j++) {
			cout << "0 ";
			// if (j != w-1) cout << " ";
		}
		cout << "\n";
	} cout << "\n";
	
	
	int cur = -1;
	bool reach = false;
	for (int loop=0; loop<k; loop++) {
		int x; cin >> x;
		cur += x;
		
		int row = cur / w;
		int col = cur % w;
		
		if ((row + 1) % 2 == 1) {
			col = w-1-col;
			// cout << "check\n";
		}
		
		row = h - row - 1;
		col = w - col - 1;
		
		if (cur >= w*h-1) {
			reach = true;
			row = 0;
			if (h % 2)
				col = w - 1;
			else col = 0;
		}
		
		for (int i=0; i<h; i++) {
			for (int j=0; j<w; j++) {
				if (row == i && col == j) cout << "X ";
				else cout << "0 ";
				// if (j != w-1) cout << " ";
			} cout << "\n";
		} cout << "\n";
		
		if (reach) {
//			cout << "Kiryu Won't Go Home Without You";
			break;
		}
	}
	if (reach) cout << "Kiryu Won't Go Home Without You";
	else cout << "Good Luck (Window Repair 20000$)";
	
	return 0;
}

