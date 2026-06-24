#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long a, b, n;
        cin >> a >> b >> n;

        long long q = a / b;

        if (n <= q || a == b)
            cout << 1 << '\n';
        else
            cout << 2 << '\n';
    }

    return 0;
}