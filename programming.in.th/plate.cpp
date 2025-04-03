#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int nC, nS;
    cin >> nC >> nS;    

    unordered_map<int, int> idToClass;
    queue<int> q1; 
    vector<queue<int> > q2(nC + 1);

    for (int i=0; i<nS; i++) {
        int cls, id; cin >> cls >> id;
        idToClass[id] = cls;
    }

    while (1) {
        char op; 
        cin >> op;
        if (op == 'E') {
            int id; 
            cin >> id;
            int cls = idToClass[id];

            if (q2[cls].empty()) {
                q1.push(cls);
            }

            q2[cls].push(id);
        } else if (op == 'D') {
            q2[0].push(q2[q1.front()].front());
            q2[q1.front()].pop();
            if (q2[q1.front()].empty()) {
                q1.pop();
            }
        } else {
            if (q2[0].empty()) {
                cout << "empty\n";
                return 0;
            }
            while (q2[0].size()) {
                cout << q2[0].front() << "\n";
                q2[0].pop();
            }
            cout << "0\n";
            break;
        }
    }

    return 0;
}