// Concert Tickets
// https://cses.fi/problemset/task/1091
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    multiset<int> h;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        h.insert(x);
    }
    while (m--) {
        int t;
        cin >> t;
        auto it = h.upper_bound(t);
        if (it == h.begin()) cout << -1 << "\n";
        else {
            --it;
            cout << *it << "\n";
            h.erase(it);
        }
    }
}
