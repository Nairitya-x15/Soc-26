#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int,int>> intervals(n);

    for (int i = 0; i < n; i++) {
        cin >> intervals[i].first >> intervals[i].second;
    }

    sort(intervals.begin(), intervals.end());

    vector<pair<int,int>> result;

    for (int i = 0; i < n; i++) {
        if (result.empty() || result.back().second < intervals[i].first) {
            result.push_back(intervals[i]);
        }
        else {
            result.back().second = max(result.back().second, intervals[i].second);
        }
    }

    for (int i = 0; i < result.size(); i++) {
        cout << result[i].first << " " << result[i].second << "\n";
    }

    return 0;
}
