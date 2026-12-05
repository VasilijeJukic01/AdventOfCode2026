#include <iostream>
#include <string>
#include <vector>

using namespace std;
using ll = long long;

ll solve(vector<string>& grid) {
    int n = grid.size(), m = grid[0].size();

    ll total = 0;
    for (int r1 = 0; r1 < n; r1++) {
        for (int r2 = r1 + 1; r2 < n; r2++) {
            int d = r2 - r1;
            for (int c1 = 0; c1 + d < m; c1++) {
                int c2 = c1 + d;
                if (grid[r1][c1] == '#' && grid[r1][c2] == '#' && grid[r2][c1] == '#' && grid[r2][c2] == '#') {
                    total++;
                }
            }
        }
    }

    return total;
}

int main() {
    vector<string> grid;
    string line;

    while (getline(cin, line)) {
        if (line.empty()) break;
        grid.push_back(line);
    }

    cout << solve(grid);

    return 0;
}
