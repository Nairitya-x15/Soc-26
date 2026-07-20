#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<int> state;
bool hasCycle;

void dfs(int u) {
    state[u] = 1;

    for (int i = 0; i < adj[u].size(); i++) {
        int v = adj[u][i];

        if (state[v] == 1) {
            hasCycle = true;
            return;
        }

        if (state[v] == 0) {
            dfs(v);
        }
    }

    state[u] = 2;
}

int main() {
    int n, m;
    cin >> n >> m;

    adj.assign(n + 1, vector<int>());
    state.assign(n + 1, 0);
    hasCycle = false;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
    }

    for (int i = 1; i <= n; i++) {
        if (state[i] == 0) {
            dfs(i);
        }
    }

    if (hasCycle) cout << "true";
    else cout << "false";

    return 0;
}
