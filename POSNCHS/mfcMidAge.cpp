#include <iostream>
#include <vector>
using namespace std;

struct person {
    string name;
    short age;
};


int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<person> people;
    short n; cin >> n; 
    int sum = 0;

    for (int i=0; i<n; i++) {
        person temp;
        cin >> temp.name;
        cin >> temp.age;
        people.push_back(temp);
        sum += temp.age;
    }

    int mean = sum / n;

    for (int i=0; i<n; i++) {
        if (people[i].age > mean) {
            cout << people[i].name << "\n";
        }
    }

    return 0;
}