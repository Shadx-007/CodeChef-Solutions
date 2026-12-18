// Problem: The Three Topics
// Platform: codeforces
// Language: C
// Verdict: Accepted
// URL: 
// Solved on: 2026-12-18T19:22:45.820Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    int A, B, C, X;
    cin >> A >> B >> C >> X;

    if (X == A || X == B || X == C) {
        cout << "Yes" << endl;
    }
    else {
        cout << "No" << endl;
    }

    return 0;
}
