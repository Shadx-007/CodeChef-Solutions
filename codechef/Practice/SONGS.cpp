// Problem: SONGS
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/basic-programming-concepts/DIFF500/problems/SONGS
// Solved on: 2026-12-17T15:09:38.585Z


#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, X;
        cin >> N >> X;

        cout << N / (3 * X) << '\n';
    }

    return 0;
}
