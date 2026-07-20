#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    string result = "";
    int i = 0;

    while (i < s.size()) {
        char c = s[i];
        int count = 0;

        while (i < s.size() && s[i] == c) {
            count++;
            i++;
        }

        result += c;

        if (count > 1) {
            result += to_string(count);
        }
    }

    cout << result;

    return 0;
}
