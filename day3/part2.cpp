
#include <iostream>
#include <string>
#include <vector>

using namespace std;
using ll = long long;

bool tree(vector<string>& grid, int r, int c) {
    int n = grid.size(), m = grid[0].size();
    return r >= 0 && r < n && c >= 0 && c < m && grid[r][c] == '#';
}

ll solve(vector<string>& grid) {
    int n = grid.size(), m = grid[0].size();
    ll total = 0;

    vector<pair<int, int>> trees;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (grid[r][c] == '#') {
                trees.push_back({r, c});
            }
        }
    }

    for (int i = 0; i < trees.size(); i++) {
        auto [r1, c1] = trees[i];

        for (int j = i + 1; j < trees.size(); j++) {
            auto [r2, c2] = trees[j];
            int dr = r2 - r1, dc = c2 - c1;

            // Clockwise
            if (tree(grid, r1 - dc, c1 + dr) && tree(grid, r2 - dc, c2 + dr)) {
                total++;
            }
            // Counterclockwise
            if (tree(grid, r1 + dc, c1 - dr) && tree(grid, r2 + dc, c2 - dr)) {
                total++;
            }
        }
    }

    return total / 4;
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
