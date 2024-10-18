#include <bits/stdc++.h>
using namespace std;

/*

    less than : velocity + 50 (distance - 50)
    less than 5 : hp - 10
    higher than : hp - 20
    higher than 5 : velocity - 30 (distance + 30)

 */

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n, m; cin >> n >> m;
    int hp, distance; cin >> hp >> distance;

    int arr[m];
    for (int i=0; i<m; i++) arr[i] = 0;

    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            int x; cin >> x;
            if (x) arr[j]++;
        }
    }

    for (int i=0; i<m-1; i++) {
        if (hp <= 0 || distance <= 0) break;

        int diff = arr[i] - arr[i + 1];
        if (diff > 0) {
            distance -= 50;
            if (diff > 5) hp -= 10;
        } else if (diff < 0) {
            hp -= 20;
            if (diff < -5) distance += 30;
        }
    }

    if (hp <= 0) {
        cout << 0 << " HP\nN\n";
    } else {
        cout << hp << " HP\n";
        if (distance <= 0) cout << "Y\n";
        else cout << "N\n";
    } 

    return 0;
}