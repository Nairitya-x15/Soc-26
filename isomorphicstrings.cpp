#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    bool ok = true;

    if (s.size() != t.size()) {
        ok = false;
    }
    else {
        unordered_map<char,char> mapST;
        unordered_map<char,char> mapTS;

        for (int i = 0; i < s.size(); i++) {
            if (mapST.find(s[i]) == mapST.end() && mapTS.find(t[i]) == mapTS.end()) {
                mapST[s[i]] = t[i];
                mapTS[t[i]] = s[i];
            }
            else if (mapST[s[i]] != t[i] || mapTS[t[i]] != s[i]) {
                ok = false;
                break;
            }
        }
    }

    if (ok) cout << "true";
    else cout << "false";

    return 0;
}
