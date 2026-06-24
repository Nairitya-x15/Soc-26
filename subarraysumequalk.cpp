#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int k;
    cin >> k;

    unordered_map<int, int> mp;

    mp[0] = 1;

    int sum = 0;
    int ans = 0;

    for (int i = 0; i < n; i++) {
        sum += nums[i];

        if (mp.count(sum - k)) {
            ans += mp[sum - k];
        }

        mp[sum]++;
    }

    cout << ans;

    return 0;
}