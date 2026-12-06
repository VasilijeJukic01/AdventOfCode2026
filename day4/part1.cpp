#include <iostream>
#include <string>
#include <vector>

using namespace std;
using ll = long long;

int solve(string& s) {
    int n = s.size();

    for (int k = 1; k <= n; k++) {
        vector<char> pattern(k, '?');
        bool valid = true;

        for (int i = 0; i < n; i++) {
            int pos = i % k;

            if (s[i] == '?') continue;
            if (pattern[pos] == '?') {
                pattern[pos] = s[i];
            }
            else if (pattern[pos] != s[i]) {
                valid = false;
                break;
            }
        }

        if (valid) return k;
    }

    return n;
}

ll solve(vector<string>& barcodes) {
    ll total = 0;

    for (string& s : barcodes) {
        total += solve(s);
    }

    return total;
}

int main() {
    vector<string> barcodes;
    string line;

    while (getline(cin, line)) {
        if (line.empty()) break;
        barcodes.push_back(line);
    }

    cout << solve(barcodes);

    return 0;
}
