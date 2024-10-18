#include <bits/stdc++.h>
using namespace std;

int check[20];
int nums[20];

void permutat(int n, int r, int cur=0) {
	if (cur < r) {
		for (int i=1; i<=n; i++) {
			if (check[i]) continue;
			nums[cur] = i;
			check[i] = 1;
			permutat(n, r, cur + 1);
			check[i] = 0;
		}
	} else {
		for (int i=0; i<r; i++) cout << nums[i] << " ";
		cout << "\n";
		return;
	}
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	
	int n, r; cin >> n >> r;
	
	permutat(n, r);
	return 0;
}
