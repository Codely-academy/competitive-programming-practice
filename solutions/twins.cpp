// Twins
// https://codeforces.com/problemset/problem/160/A
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int a[105], total = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        total += a[i];
    }
    sort(a, a + n);
    int mine = 0, cnt = 0;
    for (int i = n - 1; i >= 0; i--) {
        mine += a[i];
        cnt++;
        if (mine > total - mine) break;
    }
    cout << cnt << "\n";
}
