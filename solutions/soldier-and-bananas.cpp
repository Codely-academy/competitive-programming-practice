// Soldier and Bananas
// https://codeforces.com/problemset/problem/546/A
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, n, w;
    cin >> k >> n >> w;
    int total = 0;
    for (int i = 1; i <= w; i++) total += i * k;
    cout << max(0, total - n) << "\n";
}
