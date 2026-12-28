// Kefa and First Steps
// https://codeforces.com/problemset/problem/580/A
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int prev = 0, len = 0, best = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x >= prev) len++;
        else len = 1;                  // хэсэг тасарлаа, шинээр эхэлнэ
        if (len > best) best = len;
        prev = x;
    }
    cout << best;
}
