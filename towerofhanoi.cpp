#include <bits/stdc++.h>
using namespace std;

void solve(int n, int from, int to, int extra) {
    if (n == 1) {
        cout << from << " " << to <<endl;
        return;
    }

    solve(n-1, from, extra, to);

    cout << from << " " << to <<endl;

    solve(n-1, extra, to, from);
}

int main() {
    int n;
    cin >> n;

    cout << (1LL << n) - 1 <<endl;

    solve(n, 1, 3, 2);

    return 0;
}