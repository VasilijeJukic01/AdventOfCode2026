#include <algorithm>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

using ll = long long;

map<ll, ll> bfs(ll start, map<ll, set<ll>>& adj) {
    map<ll, ll> dist;
    queue<ll> q;

    dist[start] = 0;
    q.push(start);
    while (!q.empty()) {
        ll curr = q.front();
        q.pop();
        for (auto& nxt : adj[curr]) {
            if (dist.find(nxt) == dist.end()) {
                dist[nxt] = dist[curr] + 1;
                q.push(nxt);
            }
        }
    }

    return dist;
}

ll solve(map<ll, set<ll>>& adj) {
    vector<ll> corners;
    for (auto& [node, neighbors] : adj) {
        if (neighbors.size() == 2) {
            corners.push_back(node);
        }
    }

    vector<map<ll, ll>> dists;
    for (ll c : corners) {
        dists.push_back(bfs(c, adj));
    }

    ll maxDist = 0;
    for (auto& [node, d] : dists[0]) {
        maxDist = max(maxDist, d);
    }
    ll half = maxDist / 2;

    for (auto& [node, neighbors] : adj) {
        bool isCenter = true;
        for (int i = 0; i < 4; i++) {
            if (dists[i][node] != half) {
                isCenter = false;
                break;
            }
        }
        if (isCenter) return node;
    }

    return -1;
}

int main() {
    map<ll, set<ll>> adj;
    string line;

    while (getline(cin, line)) {
        if (line.empty()) break;

        int dash = line.find('-');
        ll u = stoll(line.substr(0, dash));
        string rest = line.substr(dash + 1);

        stringstream ss(rest);
        string token;
        while (getline(ss, token, ',')) {
            ll v = stoll(token);
            adj[u].insert(v);
            adj[v].insert(u);
        }
    }

    cout << solve(adj);

    return 0;
}