#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<string> words(n);

    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }

    unordered_map<string, vector<string>> groups;
    vector<string> order;

    for (int i = 0; i < n; i++) {
        string key = words[i];
        sort(key.begin(), key.end());

        if (groups.find(key) == groups.end()) {
            order.push_back(key);
        }

        groups[key].push_back(words[i]);
    }

    for (int i = 0; i < order.size(); i++) {
        vector<string> group = groups[order[i]];

        for (int j = 0; j < group.size(); j++) {
            cout << group[j] << " ";
        }

        cout << "\n";
    }

    return 0;
}
