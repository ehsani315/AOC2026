#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    long long ans = 0;
    while (cin >> s) {
        int n = s.size();
        for (int k = 1; k <= n; k++) {
            vector<char> color(k, '?');
            bool valid = true;

            for (int i = 0; i < n; i++) {
                if (s[i] == '?') continue;
                int p = i % k;
                if (color[p] == '?')
                    color[p] = s[i];
                else if (color[p] != s[i]) {
                    valid = false;
                    break;
                }
            }
            if (valid) {
                ans += k;
                break;
            }
        }
    }
    cout << ans << '\n';
    return 0;
}