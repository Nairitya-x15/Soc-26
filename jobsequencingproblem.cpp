#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> deadline(n), profit(n);

    for (int i = 0; i < n; i++) {
        cin >> deadline[i] >> profit[i];
    }

    vector<int> idx(n);
    for (int i = 0; i < n; i++) idx[i] = i;

    sort(idx.begin(), idx.end(), [&](int a, int b) {
        return profit[a] > profit[b];
    });

    int maxDeadline = 0;
    for (int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, deadline[i]);
    }

    vector<int> slot(maxDeadline + 1, -1);
    int totalProfit = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        int job = idx[i];

        for (int d = deadline[job]; d >= 1; d--) {
            if (slot[d] == -1) {
                slot[d] = job;
                totalProfit += profit[job];
                count++;
                break;
            }
        }
    }

    cout << count << " " << totalProfit;

    return 0;
}
