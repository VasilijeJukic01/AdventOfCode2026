#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>

using namespace std;
using p = pair<int, long long>;

int main() {
    
    vector<long long> ids;
    long long x;
    while (cin >> x) {
        ids.push_back(x);
    }

    // {id, freq}
    unordered_map<long long, int> map;
    for (long long id : ids) {
        map[id]++;
    }

    priority_queue<p, vector<p>, greater<>> pq;
    for (auto& [id, count] : map) {
        pq.push({count, id});
    }

    long long product = 1;
    int k = 3;

    for (int i = 0; i < k && !pq.empty(); i++) {
        auto [count, id] = pq.top();
        pq.pop();
        product *= id;
    }

    cout << product;

    return 0;
}