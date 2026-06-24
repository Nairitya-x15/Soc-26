#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int total = 0;
    int current = 0;

    for (int i = 0; i <= n; i++) {
        total += i;
    }

    for (int i = 0; i < n; i++) {
        current += nums[i];
    }

    cout << total - current;

    return 0;
}