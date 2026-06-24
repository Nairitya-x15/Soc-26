#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long x;

    cin >> n >> x;

    vector<long long> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    int l = 0;
    int r = n - 1;

    int ans = 0;

    while (l <= r) {
        if (a[l] + a[r] <= x) {
            l++;
            r--;
        }
        else {
            r--;
        }

        ans++;
    }

    cout << ans;

    return 0;
}