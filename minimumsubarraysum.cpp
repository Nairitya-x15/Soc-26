#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int target;
    cin >> target;

    int left = 0;
    int sum = 0;
    int ans = INT_MAX;

    for (int right = 0; right < n; right++) {
        sum += nums[right];

        while (sum >= target) {
            ans = min(ans, right - left + 1);

            sum -= nums[left];
            left++;
        }
    }

    if (ans == INT_MAX) {
        cout << 0;
    }
    else {
        cout << ans;
    }

    return 0;
}