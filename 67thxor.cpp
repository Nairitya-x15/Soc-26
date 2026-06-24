#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int nxt[2];
    Node() {
        nxt[0] = nxt[1] = -1;
    }
};

vector<Node> trie;

void insert(int x) {
    int node = 0;
    for (int bit = 30; bit >= 0; bit--) {
        int b = (x >> bit) & 1;
        if (trie[node].nxt[b] == -1) {
            trie[node].nxt[b] = trie.size();
            trie.push_back(Node());
        }
        node = trie[node].nxt[b];
    }
}

int getMaxXor(int x) {
    int node = 0;
    int res = 0;

    for (int bit = 30; bit >= 0; bit--) {
        int b = (x >> bit) & 1;
        int want = 1 - b;

        if (trie[node].nxt[want] != -1) {
            res |= (1 << bit);
            node = trie[node].nxt[want];
        } else {
            node = trie[node].nxt[b];
        }
    }

    return res;
}

int main() {
    int t;
    cin >> t;
    vector<int> answ;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        trie.clear();
        trie.push_back(Node());

        insert(a[0]);

        int ans = 0;

        for (int i = 1; i < n; i++) {
            ans = max(ans, getMaxXor(a[i]));
            insert(a[i]);
        }

        answ.push_back(ans);
    }

    for(auto it: answ)
    cout<<it<<endl;

    return 0;
}