#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<double> weight(n), value(n);

    for (int i = 0; i < n; i++) {
        cin >> weight[i] >> value[i];
    }

    double capacity;
    cin >> capacity;

    vector<int> idx(n);
    for (int i = 0; i < n; i++) idx[i] = i;

    sort(idx.begin(), idx.end(), [&](int a, int b) {
        return (value[a] / weight[a]) > (value[b] / weight[b]);
    });

    double totalValue = 0;

    for (int i = 0; i < n; i++) {
        int item = idx[i];

        if (capacity <= 0) break;

        if (weight[item] <= capacity) {
            totalValue += value[item];
            capacity -= weight[item];
        }
        else {
            totalValue += value[item] * (capacity / weight[item]);
            capacity = 0;
        }
    }

    cout << fixed << setprecision(2) << totalValue;

    return 0;
}
