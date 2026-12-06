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

int main() {
    string barcode, line;

    while (getline(cin, line)) {
        if (line.empty()) break;
        barcode += line;
    }

    cout << solve(barcode);

    return 0;
}
