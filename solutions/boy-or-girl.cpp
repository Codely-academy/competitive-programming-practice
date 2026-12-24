// Boy or Girl
// https://codeforces.com/problemset/problem/236/A
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    int cnt[26] = {0};
    for (char c : s) cnt[c - 'a']++;
    int kinds = 0;
    for (int i = 0; i < 26; i++)
        if (cnt[i] > 0) kinds++;
    if (kinds % 2 == 0) cout << "CHAT WITH HER!\n";
    else cout << "IGNORE HIM!\n";
}
