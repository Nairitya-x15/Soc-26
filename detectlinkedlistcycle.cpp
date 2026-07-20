#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* next;
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int pos;
    cin >> pos;

    vector<Node*> nodes(n);

    for (int i = 0; i < n; i++) {
        nodes[i] = new Node();
        nodes[i]->val = nums[i];
        nodes[i]->next = nullptr;
    }

    for (int i = 0; i < n - 1; i++) {
        nodes[i]->next = nodes[i + 1];
    }

    if (pos != -1) {
        nodes[n - 1]->next = nodes[pos];
    }

    Node* slow = n > 0 ? nodes[0] : nullptr;
    Node* fast = n > 0 ? nodes[0] : nullptr;
    bool cycle = false;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            cycle = true;
            break;
        }
    }

    if (cycle) cout << "true";
    else cout << "false";

    return 0;
}
