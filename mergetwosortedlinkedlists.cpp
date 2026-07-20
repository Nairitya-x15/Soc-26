#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* next;
};

Node* buildList(vector<int>& nums) {
    Node* head = nullptr;
    Node* tail = nullptr;

    for (int i = 0; i < nums.size(); i++) {
        Node* node = new Node();
        node->val = nums[i];
        node->next = nullptr;

        if (head == nullptr) {
            head = node;
            tail = node;
        }
        else {
            tail->next = node;
            tail = node;
        }
    }

    return head;
}

int main() {
    int n1;
    cin >> n1;

    vector<int> a(n1);
    for (int i = 0; i < n1; i++) cin >> a[i];

    int n2;
    cin >> n2;

    vector<int> b(n2);
    for (int i = 0; i < n2; i++) cin >> b[i];

    Node* l1 = buildList(a);
    Node* l2 = buildList(b);

    Node dummy;
    dummy.next = nullptr;
    Node* tail = &dummy;

    while (l1 != nullptr && l2 != nullptr) {
        if (l1->val <= l2->val) {
            tail->next = l1;
            l1 = l1->next;
        }
        else {
            tail->next = l2;
            l2 = l2->next;
        }

        tail = tail->next;
    }

    if (l1 != nullptr) tail->next = l1;
    if (l2 != nullptr) tail->next = l2;

    Node* curr = dummy.next;

    while (curr != nullptr) {
        cout << curr->val << " ";
        curr = curr->next;
    }

    return 0;
}
