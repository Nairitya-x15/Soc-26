#include <bits/stdc++.h>
using namespace std;

stack<int> in;
stack<int> out;

void push(int x) {
    in.push(x);
}

int pop() {
    if (out.empty()) {
        while (!in.empty()) {
            out.push(in.top());
            in.pop();
        }
    }

    int front = out.top();
    out.pop();

    return front;
}

int main() {
    int q;
    cin >> q;

    while (q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int x;
            cin >> x;
            push(x);
        }
        else {
            cout << pop() << "\n";
        }
    }

    return 0;
}
