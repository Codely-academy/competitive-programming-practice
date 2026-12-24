// Tram
// https://codeforces.com/problemset/problem/116/A
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int now = 0, best = 0;
    for (int i = 0; i < n; i++) {
        int out, in;
        cin >> out >> in;
        now = now - out + in;
        best = max(best, now);
    }
    cout << best << "\n";
}
