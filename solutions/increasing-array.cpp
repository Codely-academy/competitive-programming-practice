// Increasing Array
// https://cses.fi/problemset/task/1094
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    long long prev = 0, moves = 0;
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (x < prev) moves += prev - x;
        else prev = x;
    }
    cout << moves << "\n";
}
