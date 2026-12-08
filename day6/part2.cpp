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
using Point = pair<ll, ll>;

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

Point transform(Point p, int orient) {
    auto [r, c] = p;
    switch (orient) {
        case 0: return { r,  c};
        case 1: return { r, -c};
        case 2: return {-r,  c};
        case 3: return {-r, -c};
        case 4: return { c,  r};
        case 5: return { c, -r};
        case 6: return {-c,  r};
        case 7: return {-c, -r};
    }
    return {0, 0};
}

Point solve(map<ll, set<ll>>& adj) {
    vector<ll> corners;
    for (auto& [node, neighbors] : adj) {
        if (neighbors.size() == 2) {
            corners.push_back(node);
        }
    }

    ll c0 = corners[0];
    map<ll, ll> d0 = bfs(c0, adj);
    ll c1 = corners[1];
    for (int i = 2; i < 4; i++) {
        if (d0[corners[i]] < d0[c1]) c1 = corners[i];
    }

    map<ll, ll> d1 = bfs(c1, adj);
    ll H = d0[c1];
    map<ll, Point> rel;
    for (auto& [node, _] : adj) {
        ll r = (d0[node] - d1[node] + H) / 2;
        ll c = (d0[node] + d1[node] - H) / 2;
        rel[node] = {r, c};
    }

    Point t1 = {47, 30};
    Point t2 = {29, 59};
    Point t3 = {56, 35};
    for (int orient = 0; orient < 8; orient++) {
        Point p1 = transform(rel[1], orient);
        ll dx = t1.first - p1.first;
        ll dy = t1.second - p1.second;

        Point p2 = transform(rel[2], orient);
        Point p3 = transform(rel[3], orient);
        if (p2.first + dx == t2.first && p2.second + dy == t2.second &&
            p3.first + dx == t3.first && p3.second + dy == t3.second) {
            Point p2026 = transform(rel[2026], orient);
            return {p2026.first + dx, p2026.second + dy};
        }
    }

    return {-1, -1};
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

    Point ans = solve(adj);
    cout << ans.first << "," << ans.second;

    return 0;
}