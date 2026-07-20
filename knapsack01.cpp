#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int capacity;
    cin >> capacity;

    vector<int> weight(n), value(n);

    for (int i = 0; i < n; i++) {
        cin >> weight[i] >> value[i];
    }

    vector<vector<int>> dp(n + 1, vector<int>(capacity + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 0; w <= capacity; w++) {
            dp[i][w] = dp[i - 1][w];

            if (weight[i - 1] <= w) {
                dp[i][w] = max(dp[i][w], dp[i - 1][w - weight[i - 1]] + value[i - 1]);
            }
        }
    }

    cout << dp[n][capacity];

    return 0;
}
