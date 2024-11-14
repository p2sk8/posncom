#include <bits/stdc++.h>
using namespace std;

struct Node {
    int cost = INT_MAX;
    string parent = "";
};

int main() {
    unordered_map<string, unordered_map<string,int>> graph;
    graph["start"]["A"] = 5;
    graph["start"]["B"] = 2;
    graph["A"]["D"] = 2;
    graph["A"]["C"] = 4;
    graph["B"]["A"] = 8;
    graph["B"]["D"] = 7;
    graph["C"]["D"] = 6;
    graph["C"]["finish"] = 3;
    graph["D"]["finish"] = 1;

    unordered_map<char, Node> table;

     


    return 0;
}