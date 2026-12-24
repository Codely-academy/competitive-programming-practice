// Helpful Maths
// https://codeforces.com/problemset/problem/339/A
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s, digits;
    cin >> s;
    for (char c : s)
        if (c != '+') digits += c;
    sort(digits.begin(), digits.end());
    for (int i = 0; i < (int)digits.size(); i++) {
        if (i > 0) cout << "+";
        cout << digits[i];
    }
    cout << "\n";
}
