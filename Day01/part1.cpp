#include <bits/stdc++.h>
using namespace std;

int main() {
    map<int, int> mp;
    int x;
    while (cin >> x) {
        if (mp.find(x) != mp.end()) mp[x] += 1;
        else mp[x] = 1;
    }
    int mx1 = 0, mx2 = 0, mx3 = 0;
    int nm1 = 0, nm2 = 0, nm3 = 0;
    map<int, int>::iterator it;
    for (it = mp.begin(); it != mp.end(); ++it) {
        if (it->second >= mx1) {
            mx3 = mx2; nm3 = nm2;
            mx2 = mx1; nm2 = nm1;
            mx1 = it->second; nm1 = it->first; 
        }
        else if (it->second >= mx2) {
            mx3 = mx2; nm3 = nm2;
            mx2 = it->second; nm2 = it->first;
        }
        else if (it->second >= mx3) {
            mx3 = it->second; nm3 = it->first;
        }
    }
    cout << nm1 * nm2 * nm3 << endl;
    return 0;
}