// Stick Lengths
// https://cses.fi/problemset/task/1074
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<long long> p(n);
    for (auto &v : p) cin >> v;
    sort(p.begin(), p.end());
    long long mid = p[n / 2], sum = 0;
    for (long long v : p) sum += abs(v - mid);
    cout << sum << "\n";
}
