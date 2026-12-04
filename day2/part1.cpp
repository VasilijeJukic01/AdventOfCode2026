#include <iostream>
#include <string>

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

ll solve(string& program) {
    ll pos = 0;
    for (int i = 0; i < program.size(); i++) {
        int target = color(program[i]);
        if (target < 0) continue;

        int curr = (int)(pos % 6);
        ll step = ((target - curr + 5) % 6) + 1;
        pos += step;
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