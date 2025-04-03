#include <bits/stdc++.h>
using namespace std;

int shortestCompletionTime(vector<int> jobs, int n) {
    sort(jobs.begin(), jobs.end(), greater<int>());
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int i=0; i<n; i++) {
        pq.push(0);
    }

    for (auto job : jobs) {
        int lowestJob = pq.top(); pq.pop();
        pq.push(lowestJob + job);
    }

    while (pq.size() > 1) pq.pop();

    return pq.top();
}

int main() {
    cin.tie(0)->sync_with_stdio(0);

    vector<int> jobs = {3,5,6,10,11,14,15,18,20};
    int nProcessors = 3;

    int shortestTime = shortestCompletionTime(jobs, nProcessors);

    cout << "Shortest completion time (Greedy): " << shortestTime << "\n";

    return 0;
}