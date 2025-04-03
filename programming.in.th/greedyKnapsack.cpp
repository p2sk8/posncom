// #include <bits/stdc++.h>
// #define pdd pair<double, double>
// using namespace std;

// double fractionalKnapsack(int capacity, vector<pdd> items) {
//     priority_queue<pair<double, pdd>> pq; 

//     for (pdd i : items) {
//         pq.push({ i.first / i.second, i });
//     }

//     double remaining = capacity;
//     double res = 0;

//     while (pq.size() && remaining > 0) {
//         pdd item = pq.top().second; pq.pop();


//         double pickWeight = min(remaining, item.second);
//         remaining -= pickWeight;
//         res += item.first * (pickWeight / item.second);

//     }
    
//     return res;
// }

// int main() {
//     cin.tie(0)->sync_with_stdio(0);

//     int capacity = 50;    
//     vector<pdd> items = {{60, 10}, {120, 30}, {100, 20}}; // { price, weight }

//     double maxVal = fractionalKnapsack(capacity, items);
//     cout << "Maximum value in the knapsack: " << maxVal << "\n";

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

struct Item {
    double price;
    double weight;
    Item(pair<double, double> x) : price(x.first), weight(x.second) {}
};

double fractionalKnapsack(double capacity, vector<Item>& items) {
    priority_queue<pair<double, int>> pq; 

    for (int i=0; i<items.size(); i++) {
        Item item = items[i];
        pq.push({ item.price / item.weight, i }); // using ratio of price:weight for priority
    }

    double remaining = capacity;
    double res = 0;

    while (pq.size() && remaining > 0) { // while there is an item left and knapsack have space
        Item item = items[pq.top().second]; pq.pop();
        double pickWeight = min(remaining, item.weight); // pick all or remaining weight of knapsack
        remaining -= pickWeight;
        res += item.price * (pickWeight / item.weight);
    }
    
    return res;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int capacity = 50;    
    vector<Item> items = {Item({60, 10}), Item({120, 30}), Item({100, 20})}; // { price, weight }

    double maxVal = fractionalKnapsack(capacity, items);
    cout << "Maximum value in the knapsack: " << maxVal << "\n";

    return 0;
}