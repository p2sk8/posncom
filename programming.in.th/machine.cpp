#include <bits/stdc++.h>
using namespace std;

priority_queue<int> pq;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; 
    cin >> n;
 
    for (int i=0; i<n; i++) {
        char op;
        cin >> op;

        if (op == 'P') {
            int x;
            cin >> x;
            pq.push(x);
        } else {
            if (pq.empty()) {
                cout << "-1" << "\n";
            } else {
                cout << pq.top() << "\n";
                pq.pop();
            }
        }
    }
    

    return 0;
}