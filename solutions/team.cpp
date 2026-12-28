// Team
// https://codeforces.com/problemset/problem/231/A
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int solved = 0;
    for (int i = 0; i < n; i++) {
        int sure = 0;                  // бодлого бүрд ШИНЭЭР 0
        for (int j = 0; j < 3; j++) {
            int x;
            cin >> x;
            sure += x;
        }
        if (sure >= 2) solved++;
    }
    cout << solved;
}
