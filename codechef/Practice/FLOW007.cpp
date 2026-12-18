// Problem: FLOW007
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/logical-problems/DIFF800/problems/FLOW007
// Solved on: 2026-12-18T19:44:14.567Z


#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        int rev = 0;

        while (N > 0) {
            int digit = N % 10;
            rev = rev * 10 + digit;
            N = N / 10;
        }

        cout << rev << endl;
    }

    return 0;
}
