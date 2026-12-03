#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> g;
    string s;
    while (cin >> s)
        g.push_back(s);

    int n = g.size();
    int m = g[0].size();
    long long ans = 0;
    for (int d = 1; d < min(n, m); d++)
        for (int i = 0; i + d < n; i++)
            for (int j = 0; j + d < m; j++)
                if (g[i][j] == '#' &&
                    g[i][j + d] == '#' &&
                    g[i + d][j] == '#' &&
                    g[i + d][j + d] == '#')
                        ans++;
    cout << ans << '\n';
}