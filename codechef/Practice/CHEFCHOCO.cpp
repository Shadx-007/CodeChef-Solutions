// Problem: CHEFCHOCO
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/basic-programming-concepts/DIFF500/problems/CHEFCHOCO
// Solved on: 2026-12-17T17:06:59.161Z


#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int C, X, Y;
        cin >> C >> X >> Y;

        cout << (C - X) * Y << '\n';
    }

    return 0;
}
