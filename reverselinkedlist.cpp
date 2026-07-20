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
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Node* head = buildList(nums);

    Node* prev = nullptr;
    Node* curr = head;

    while (curr != nullptr) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }

    Node* temp = prev;

    while (temp != nullptr) {
        cout << temp->val << " ";
        temp = temp->next;
    }

    return 0;
}
