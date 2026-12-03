#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    string colors = "roygbv";
    long long cnt[6] = {};
    
    for (char c : s)
        cnt[colors.find(c)]++;
    
    long long pos = 0;
    long long ans = 0;

    while (true) {
        ans += 6LL * cnt[pos];
        cnt[pos] = 0;

        long long best_distance = 0;
        int best_color = -1;

        for (int j = 0; j < 6; j++) {
            if (cnt[j] == 0)
                continue;

            int d = (j - pos + 6) % 6;
            if (d == 0)
                d = 6;

            if (d > best_distance) {
                best_distance = d;
                best_color = j;
            }
        }
        if (best_color == -1)
            break;

        ans += best_distance;
        cnt[best_color]--;
        pos = best_color;
    }
    cout << ans << '\n';

    return 0;
}