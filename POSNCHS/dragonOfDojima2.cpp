#include <bits/stdc++.h>
using namespace std;

struct weapon {
    int black;
    int bullet;
    int magazine;
    int range;

    bool operator < (const weapon& other) const {
        if (black != other.black) return black < other.black;
        if (bullet != other.bullet) return bullet < other.bullet;
        if (magazine != other.magazine) return magazine < other.magazine;
        return range > other.range;
    }
};

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<weapon> arr;
    int n; cin >> n;

    for (int i=0; i<n; i++) {
        weapon w;
        cin >> w.black;
        cin >> w.bullet;
        cin >> w.magazine;
        cin >> w.range;
        arr.push_back(w);
    }

    sort(arr.begin(), arr.end());

    for (auto w : arr) {
        cout << w.black << " ";
        cout << w.bullet << " ";
        cout << w.magazine << " ";
        cout << w.range << "\n";
    }

    return 0;
}