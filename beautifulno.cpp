#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> ans;

    while (n--) {
        string x;
        cin >> x;
        int sum = 0;
        for (char c : x) {
            sum += c - '0';
        }
        if (sum <= 9) {
            ans.push_back(0);
            continue;
        }
        int need = sum - 9;
        vector<int> reduce;
        reduce.push_back((x[0] - '0') - 1);
        for (int i = 1; i < x.size(); i++) {
            reduce.push_back(x[i] - '0');
        }
        sort(reduce.rbegin(), reduce.rend());
        int moves = 0;
        int cur = 0;

        for (int d : reduce) {
            cur += d;
            moves++;

            if (cur>=need) {
                break;
            }
        }

        ans.push_back(moves);
    }

    for (auto it : ans) {
        cout << it << endl;
    }

    return 0;
}