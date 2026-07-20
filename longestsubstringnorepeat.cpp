#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    unordered_map<char,int> last;
    int start = 0;
    int best = 0;

    for (int i = 0; i < s.size(); i++) {
        if (last.find(s[i]) != last.end() && last[s[i]] >= start) {
            start = last[s[i]] + 1;
        }

        last[s[i]] = i;
        best = max(best, i - start + 1);
    }

    cout << best;

    return 0;
}
