#include <bits/stdc++.h>
using namespace std;

set<string> ans;

void make_strings(string s, int pos) {
    if (pos == s.size()) {
        ans.insert(s);
        return;
    }

    for (int i = pos; i < s.size(); i++) {
        swap(s[pos], s[i]);
        make_strings(s, pos + 1);
        swap(s[pos], s[i]);
    }
}

int main() {
    string s;
    cin >> s;

    make_strings(s, 0);

    cout << ans.size() << "\n";

    for (string x : ans) {
        cout << x << "\n";
    }

    return 0;
}