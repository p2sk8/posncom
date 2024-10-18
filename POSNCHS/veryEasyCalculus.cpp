#include <bits/stdc++.h>
using namespace std;

struct mono {
    double co;
    double power;
};

mono getMono(string s) {
    mono x;    
    
    int xpos = s.find('x');
    if (xpos != string::npos) {
        string co = s.substr(0, xpos);
        
        // case -x
        if (s.size() == 2 && s[0] == '-') x.co = -1;
        else x.co = (co.size() > 1) ? stoi(co) : 1;

        if (xpos != s.size() - 1) {
            x.power = stoi(s.substr(xpos + 2));
        } else x.power = 1;
    } else {
        x.co = stoi(s);
        x.power = 0;
    }

    return x;
}

string monoToStr(mono x) {
    if (x.co == 0) return "";

    x.co = (int)x.co;
    x.power = (int)x.power;

    string res = "";

    if (x.co == -1 && x.power == 0) {
        res += "-1";
        return res;
    }
    else if (x.co == -1) res += "-";
    else if (x.co != 1 || x.power == 0) {
        if (x.co > 0) res += "+";
        res += to_string(x.co);
    }

    if (x.power != 0) res += "x";

    if (x.power > 1 || x.power <= -1) res = res + "^" + to_string(x.power);

    return res;
}

string monoToStrV2(mono x) {
    if (x.co == 0) return "";
    string res = "";



    return res;
}

// very easy calculus 2
int main() {
    cin.tie(0)->sync_with_stdio(0);

    string x, s;
    getline(cin >> ws, x);

    for (auto c : x) {
        if (c == ' ') continue;
        s += c;
    }
    
    if (s[0] != '-') s = "+" + s;
    s += "+";

    vector<mono> exps; 
    
    int start = 0;
    for (int end=1; end<s.size(); end++) {
        if (s[end] == '+' || (s[end] == '-' && s[end-1] != '^')) {
            string sub = s.substr(start, end - start);
            mono x = getMono(sub);

            // operation logic
            x.power++;
            x.co /= x.power;
            exps.push_back(x);
            start = end;            
        }
    } 

    sort(exps.begin(), exps.end(), [](mono a, mono b){
        return a.power > b.power;
    });

    for (int i=0; i<exps.size(); i++) {
        string e = monoToStrV2(exps[i]);
        if (i == 0 && e[0] == '+') cout << e.substr(1);
        else cout << e;
    }
    cout << " + c\n";

    return 0;
}

// very easy calculus 1

// int main() {
//     cin.tie(0)->sync_with_stdio(0);

//     string s; cin >> s;
//     if (s[0] != '-') s = "+" + s;
//     s += "+";

//     vector<mono> exps;

//     if (s.find('^') == string::npos && s.find('x') == string::npos) {
//         cout << 0 << "\n";
//         return 0;
//     }
    
//     int start = 0;
//     for (int end=1; end<s.size(); end++) {
//         if (s[end] == '+' || (s[end] == '-' && s[end-1] != '^')) {
//             string sub = s.substr(start, end - start);
//             mono x = getMono(sub);
//             x.co *= x.power;
//             x.power--;
//             exps.push_back(x);
//             start = end;
//         }
//     } 

//     sort(exps.begin(), exps.end(), [](mono a, mono b){
//         return a.power > b.power;
//     });

//     for (int i=0; i<exps.size(); i++) {
//         string e = monoToStr(exps[i]);
//         if (i == 0 && e[0] == '+') cout << e.substr(1);
//         else cout << e;
//     }
//     cout << "\n";

//     return 0;
// }