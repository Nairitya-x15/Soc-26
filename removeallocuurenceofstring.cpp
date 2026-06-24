#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, part;

    cin >> s >> part;

    while (true) {
        int pos = s.find(part);

        if (pos == string::npos) {
            break;
        }

        s.erase(pos, part.size());
    }

    cout << s;

    return 0;
}