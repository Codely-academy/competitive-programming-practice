// I_love_%username%
// https://codeforces.com/problemset/problem/155/A
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int first;
    cin >> first;
    int best = first, worst = first, cnt = 0;
    for (int i = 1; i < n; i++) {
        int x;
        cin >> x;
        if (x > best) { best = x; cnt++; }
        if (x < worst) { worst = x; cnt++; }
    }
    cout << cnt;
}
