#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> color(n + 1, -1);
    bool ok = true;

    for (int i = 1; i <= n; i++) {
        if (color[i] != -1) continue;

        queue<int> q;
        color[i] = 0;
        q.push(i);

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int j = 0; j < adj[u].size(); j++) {
                int v = adj[u][j];

                if (color[v] == -1) {
                    color[v] = 1 - color[u];
                    q.push(v);
                }
                else if (color[v] == color[u]) {
                    ok = false;
                }
            }
        }
    }

    if (ok) cout << "true";
    else cout << "false";

    return 0;
}
