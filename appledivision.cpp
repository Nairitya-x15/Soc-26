#include <bits/stdc++.h>
using namespace std;

long long ans = 1e18;
vector<long long> a;
int n;

void solve(int index, long long sum1, long long sum2) {
    if (index == n) {
        ans = min(ans, abs(sum1 - sum2));
        return;
    }

    solve(index + 1, sum1 + a[index], sum2);

    solve(index + 1, sum1, sum2 + a[index]);
}

int main() {
    cin >> n;

    a.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    solve(0, 0, 0);

    cout << ans;

    return 0;
}