#include <bits/stdc++.h>
using namespace std;

using ll = long long;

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

    while (cin >> s) {
        buttons.push_back(s);
    }

    set<ll> visited = {0};
    set<ll> current = {0};

    for (int step = 0; step < 3; step++) {
        set<ll> next_states;
        for (ll num : current) {
            for (string btn : buttons) {
                ll result = apply_button(num, btn);
                next_states.insert(result);
                visited.insert(result);
            }
        }
        current = next_states;
    }
    ll ans = 0;
    for (ll x : visited)
        ans += x;
    cout << ans << '\n';
    return 0;
}