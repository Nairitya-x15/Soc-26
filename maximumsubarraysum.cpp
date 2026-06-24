#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long best = -1000000000000000000LL;
    long long cur = 0;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        cur += x;

        best = max(best, cur);

        if (cur < 0) {
            cur = 0;
        }
    }

    cout << best;

    return 0;
}