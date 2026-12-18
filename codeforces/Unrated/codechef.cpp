// Problem: Problems in your to-do list
// Platform: codeforces
// Language: C++17
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-18T19:27:47.646Z


#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int P, Q, R, S;
        cin >> P >> Q >> R >> S;

        int total = P + Q + R + S;

        if (P > total - P ||
            Q > total - Q ||
            R > total - R ||
            S > total - S) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
