#include <iostream>
#include <queue>
#include <set>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

using ll = long long;

ll applyBtn(ll current, string& btn) {
    string op = btn.substr(1, btn.size() - 2);

    if (op == "oct") {
        if (current == 0) return 0;
        string octal = "";
        ll temp = current;
        while (temp > 0) {
            octal = to_string(temp % 8) + octal;
            temp /= 8;
        }
        return stoll(octal);
    }

    if (op == "bksp") return current / 10;
    if (op[0] == '*') {
        ll val = stoll(op.substr(1));
        return current * val;
    }
    if (op[0] == '/') {
        ll val = stoll(op.substr(1));
        return current / val;
    }

    int arrow = op.find("->");
    if (arrow != string::npos) {
        string from = op.substr(0, arrow);
        string to = op.substr(arrow + 2);
        string s = to_string(current);

        int pos = 0;
        while ((pos = s.find(from, pos)) != string::npos) {
            s.replace(pos, from.length(), to);
            pos += to.length();
        }
        return s.empty() ? 0 : stoll(s);
    }

    if (current == 0) return stoll(op);
    return stoll(to_string(current) + op);
}

ll solve(vector<string>& buttons) {
    set<ll> reachable;
    queue<ll> q;

    reachable.insert(0);
    q.push(0);
    while (!q.empty()) {
        ll current = q.front();
        q.pop();

        for (auto& btn : buttons) {
            ll next = applyBtn(current, btn);
            if (next <= 9999 && reachable.insert(next).second) {
                q.push(next);
            }
        }
    }

    ll total = 0;
    for (ll x : reachable) {
        total += x;
    }

    return total;
}

int main() {
    vector<string> buttons;
    string line;

    while (getline(cin, line)) {
        if (line.empty()) break;

        stringstream ss(line);
        string btn;
        while (ss >> btn) {
            buttons.push_back(btn);
        }
    }

    cout << solve(buttons) << '\n';

    return 0;
}