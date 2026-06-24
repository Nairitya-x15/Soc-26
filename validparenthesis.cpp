#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    stack<char> st;
    bool ok = true;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            st.push(s[i]);
        }
        else {
            if (st.empty()) {
                ok = false;
                break;
            }

            if (s[i] == ')' && st.top() != '(') ok = false;
            if (s[i] == ']' && st.top() != '[') ok = false;
            if (s[i] == '}' && st.top() != '{') ok = false;

            if (!ok) break;

            st.pop();
        }
    }

    if (!st.empty()) ok = false;

    if (ok) cout << "true";
    else cout << "false";

    return 0;
}