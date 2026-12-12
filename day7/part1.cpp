#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <utility>

using namespace std;

using ll = long long;

struct Rule {
    int type;
    ll x = 0, y = 0;
    string a, b;
};

pair<ll, ll> parse(string& s) {
    int comma = s.find(',');
    ll x = stoll(s.substr(0, comma));
    ll y = stoll(s.substr(comma + 1));
    return {x, y};
}

pair<ll, ll> solve(string& node, map<string, Rule>& rules, map<string, pair<ll, ll>>& memo) {
    if (memo.find(node) != memo.end()) return memo[node];

    Rule& r = rules[node];
    pair<ll, ll> res;

    if (r.type == 0) res = {r.x, r.y};
    else if (r.type == 1) {
        auto [ax, ay] = solve(r.a, rules, memo);
        res = {ax + r.x, ay + r.y};
    }
    else {
        auto [ax, ay] = solve(r.a, rules, memo);
        auto [bx, by] = solve(r.b, rules, memo);
        res = {(ax + bx) / 2, (ay + by) / 2};
    }

    return memo[node] = res;
}

int main() {
    map<string, Rule> rules;
    string line;

    while (getline(cin, line)) {
        if (line.empty()) break;

        stringstream ss(line);
        string name, isWord, token;
        ss >> name >> isWord >> token;

        if (token == "at") {
            string coords;
            ss >> coords;
            auto [x, y] = parse(coords);
            rules[name] = {0, x, y, "", ""};
        }
        else if (token == "between") {
            string a, andWord, b;
            ss >> a >> andWord >> b;
            rules[name] = {2, 0, 0, a, b};
        }
        else {
            string fromWord, a;
            ss >> fromWord >> a;
            auto [dx, dy] = parse(token);
            rules[name] = {1, dx, dy, a, ""};
        }
    }

    map<string, pair<ll, ll>> memo;
    string node = "SHOVEL";
    auto [x, y] = solve(node, rules, memo);
    cout << x << "," << y;

    return 0;
}