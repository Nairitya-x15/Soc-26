#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    int c0 = 0;
    int c1 = 0;
    int c2 = 0;

    for (int i = 0; i < n; i++) {
        cin >> nums[i];

        if (nums[i] == 0) c0++;
        else if (nums[i] == 1) c1++;
        else c2++;
    }

    while (c0--) cout << 0 << " ";
    while (c1--) cout << 1 << " ";
    while (c2--) cout << 2 << " ";

    return 0;
}