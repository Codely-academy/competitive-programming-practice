// Next Round
// https://codeforces.com/problemset/problem/158/A
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    int a[55];
    for (int i = 0; i < n; i++) cin >> a[i];
    int cnt = 0;
    for (int i = 0; i < n; i++)
        if (a[i] > 0 && a[i] >= a[k - 1]) cnt++;
    cout << cnt << "\n";
}
