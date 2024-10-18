#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s; 
    int cI = s.find('C');
    int hI = s.find('H');
    int c, h;
    double res[4];

    if (cI + 1 == hI) c = 1;
    else c = stoi(s.substr(cI+1, hI-cI-1));
    h = stoi(s.substr(hI + 1));
    
    if (c == h/2-1) {
        if (c % 2) {
            int k = h / 4;
            res[0] = 1*k;
            res[1] = 2*k;
            res[2] = 1*k;
            res[3] = 2*k; 
        } else {
            res[0] = 2;
            res[1] = 2*(3*(c/2) + 0.5);
            res[2] = c*(c/2);
            res[3] = (c + 1)*(c/2);
        }
    } else {
        if (c == h/2+1) {
            c -= 1;
            h = 2*c-2;
        }
        
    }

    if (res[0] > 1) cout << res[0];
    cout << s << " + ";
    if (res[1] > 1) cout << res[1];
    cout << "O2 -> ";
    if (res[2] > 1) cout << res[2];
    cout << "CO2 + ";
    if (res[3] > 1) cout << res[3];
    cout << "H2O\n";

    return 0;
}