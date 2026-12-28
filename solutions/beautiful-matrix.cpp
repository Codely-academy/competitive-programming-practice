// Beautiful Matrix
// https://codeforces.com/problemset/problem/263/A
#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    for (int row = 1; row <= 5; row++) {
        for (int col = 1; col <= 5; col++) {
            int x;
            cin >> x;
            if (x == 1) cout << abs(row - 3) + abs(col - 3);
        }
    }
}
