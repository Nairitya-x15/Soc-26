#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> height(n);

    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    int left = 0;
    int right = n - 1;
    int best = 0;

    while (left < right) {
        int area = (right - left) * min(height[left], height[right]);
        best = max(best, area);

        if (height[left] < height[right]) {
            left++;
        }
        else {
            right--;
        }
    }

    cout << best;

    return 0;
}
