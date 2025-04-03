#include <bits/stdc++.h>
using namespace std;

double k = sqrt((double)1/(double)2);
unordered_map<string, pair<double, double>> dirs = {
    { "N", {0, 1} },
    { "S", {0, -1} },
    { "W", {-1, 0} },
    { "E", {1, 0} },
    { "NE", {k, k} },
    { "NW", {-k, k} },
    { "SE", {k, -k} },
    { "SW", {-k, -k} },
};

int main() {
    cin.tie(0)->sync_with_stdio(0);

    double x = 0, y = 0;

    string s;
    while (1) {
        cin >> s;
        if (s == "*") break;

        int d = stoi(s);
        string dir = isalpha(s[s.size() - 2]) ? s.substr(s.size() - 2, 1) : "";
        dir += s.back();

        x += dirs[dir].first * d;
        y += dirs[dir].second * d;
    }

    cout << fixed << setprecision(3) << x << " ";
    cout << fixed << setprecision(3) << y << "\n";
    cout << fixed << sqrt(x*x + y*y) << "\n";

    return 0;
}