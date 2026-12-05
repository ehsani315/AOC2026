#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MAXN = 10000;

ll apply_button(ll num, string btn) {
    if (btn == "[oct]") {
        if (num == 0) return 0;
        string s = "";
        while (num > 0) {
            s += char('0' + num % 8);
            num /= 8;
        }
        reverse(s.begin(), s.end());
        return stoll(s);
    }

    if (btn == "[bksp]") return num / 10;

    if (btn[1] == '*') {
        ll x = stoll(btn.substr(2, btn.size() - 3));
        return num * x;
    }

    if (btn[1] == '/') {
        ll x = stoll(btn.substr(2, btn.size() - 3));
        return num / x;
    }

    if (btn.find("->") != string::npos) {
        ll a = btn[1] - '0';
        ll b = btn[4] - '0';
        string s = to_string(num);
        for (char &c : s)
            if (c == '0' + a)
                c = '0' + b;
        return stoll(s);
    }

    ll x = stoll(btn.substr(1, btn.size() - 2));

    if (num == 0)
        return x;

    return stoll(to_string(num) + to_string(x));
}

int main() {
    vector<string> buttons;
    string s;
    while (cin >> s)
        buttons.push_back(s);

    vector<bool> visited(MAXN, false);
    queue<int> q;

    q.push(0);
    visited[0] = true;
    long long ans = 0;

    while (!q.empty()) {
        int num = q.front();
        q.pop();
        ans += num;
        for (string btn : buttons) {
            int nxt = apply_button(num, btn);
            if (nxt < 0 || nxt >= MAXN)
                continue;

            if (!visited[nxt]) {
                visited[nxt] = true;
                q.push(nxt);
            }
        }
    }
    cout << ans << '\n';
    return 0;
}