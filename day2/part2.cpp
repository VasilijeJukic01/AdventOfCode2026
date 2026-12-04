#include <iostream>
#include <string>
#include <vector>

using namespace std;
using ll = long long;

int color(char c) {
    switch (c) {
        case 'r': return 0;
        case 'o': return 1;
        case 'y': return 2;
        case 'g': return 3;
        case 'b': return 4;
        case 'v': return 5;
        default:  return -1;
    }
}

ll solve(const string& program) {
    vector<int> map(6, 0);

    int total = 0;
    for (int i = 0; i < program.size(); i++) {
        int col = color(program[i]);
        if (col >= 0) {
            map[col]++;
            total++;
        }
    }

    ll pos = 0;
    for (int step = 0; step < total; step++) {
        int curr = (int)(pos % 6);
        int best = -1;
        int maxDist = -1;

        for (int c = 0; c < 6; c++) {
            if (map[c] > 0) {
                int target = c;
                int dist = ((target - curr + 5) % 6) + 1;
                if (dist > maxDist) {
                    maxDist = dist;
                    best = c;
                }
            }
        }

        map[best]--;
        pos += maxDist;
    }

    return pos;
}

int main() {
    string input;
    string line;
    while (getline(cin, line)) {
        if (line.empty()) break;
        input += line;
    }

    cout << solve(input) << '\n';
    return 0;
}