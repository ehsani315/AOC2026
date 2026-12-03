#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> g;
    string s;
    while (cin >> s)
        g.push_back(s);
    int n = g.size();
    int m = g[0].size();
    vector<pair<int, int>> trees;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (g[i][j] == '#')
                trees.push_back({i, j});
        }
    }

    auto valid = [&](int x, int y) {
        return x >= 0 && x < n &&
               y >= 0 && y < m &&
               g[x][y] == '#';
    };

    long long ans = 0;
    int k = trees.size();
    for (int i = 0; i < k; i++)
        for (int j = i + 1; j < k; j++) {
            auto [x1, y1] = trees[i];
            auto [x2, y2] = trees[j];
            int dx = x2 - x1;
            int dy = y2 - y1;
            int x3 = x1 - dy;
            int y3 = y1 + dx;
            int x4 = x2 - dy;
            int y4 = y2 + dx;
            if (valid(x3, y3) && valid(x4, y4))
                ans++;

            x3 = x1 + dy;
            y3 = y1 - dx;
            x4 = x2 + dy;
            y4 = y2 - dx;
            if (valid(x3, y3) && valid(x4, y4))
                ans++;
        }

    cout << ans / 4 << '\n';
    return 0;
}