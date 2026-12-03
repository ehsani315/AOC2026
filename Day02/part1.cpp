#include <bits/stdc++.h>
using namespace std;

int main() {
    string s; cin >> s;
    string colors = "roygbv";
    long long pos = 0;
    long long ans = 0;
    for (char c : s) {
        int nxt = colors.find(c);
        int d = (nxt - pos + 6) % 6;
        if (d == 0) d = 6;
        ans += d;
        pos = nxt;
    }
    cout << ans << '\n';
    return 0;
}