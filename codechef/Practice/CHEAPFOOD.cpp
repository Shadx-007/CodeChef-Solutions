// Problem: CHEAPFOOD
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/basic-programming-concepts/DIFF500/problems/CHEAPFOOD
// Solved on: 2026-12-17T17:08:18.331Z


#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int X;
        cin >> X;

        int discount = max(X / 10, 100);

        cout << discount << '\n';
    }

    return 0;
}
