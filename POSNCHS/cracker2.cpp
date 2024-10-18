#include <iostream>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string s; cin >> s;
    char a, b; cin >> a >> b;

    for (int i=0; i<s.size(); i++) {
        if (s[i] == a || tolower(s[i]) == a || toupper(s[i]) == a)  
            s[i] = b;
    }

    cout << s << "\n";

    return 0;
}