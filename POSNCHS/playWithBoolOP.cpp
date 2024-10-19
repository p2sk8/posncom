#include <bits/stdc++.h>
using namespace std;

struct person {
    string name;
    int height;

    bool operator < (const person& other) const {
        return height < other.height;
    }

};

int main() {
    cin.tie(0)->sync_with_stdio(0);

    string names[] = {"Pun", "Test", "What", "Jame"};
    int heights[] = {123, 89, 100, 200};
    vector<person> people;

    for (int i=0; i<4; i++) {
        person p;
        p.name = names[i];
        p.height = heights[i];
        people.push_back(p);
    }

    for (auto p : people) {
        cout << "Name: " << p.name;
        cout << ", Height: " << p.height << "\n";
    }

    sort(people.begin(), people.end());
    cout << "\n";

    for (auto p : people) {
        cout << "Name: " << p.name;
        cout << ", Height: " << p.height << "\n";
    }

    return 0;
}