#include <bits/stdc++.h>
using namespace std;

int main() {
    map<int, int> mp;
    int x;

    while (cin >> x) {
        mp[x]++;
    }

    int mn1 = INT_MAX, mn2 = INT_MAX, mn3 = INT_MAX;
    int nm1 = 0, nm2 = 0, nm3 = 0;

    map<int, int>::iterator it;

    for (it = mp.begin(); it != mp.end(); ++it) {
        if (it->second <= mn1) {
            mn3 = mn2; nm3 = nm2 == INT_MAX ? 0 : nm2;
            mn2 = mn1; nm2 = nm1;
            mn1 = it->second; nm1 = it->first;
        }
        else if (it->second <= mn2) {
            mn3 = mn2; nm3 = nm2;
            mn2 = it->second; nm2 = it->first;
        }
        else if (it->second <= mn3) {
            mn3 = it->second; nm3 = it->first;
        }
    }

    cout << 1LL * nm1 * nm2 * nm3 << endl;

    return 0;
}