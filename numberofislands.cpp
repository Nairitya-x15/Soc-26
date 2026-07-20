#include <bits/stdc++.h>
using namespace std;

int rows, cols;
vector<vector<int>> grid;
vector<vector<bool>> visited;

void dfs(int r, int c) {
    if (r < 0 || c < 0 || r >= rows || c >= cols) return;
    if (visited[r][c] || grid[r][c] == 0) return;

    visited[r][c] = true;

    dfs(r + 1, c);
    dfs(r - 1, c);
    dfs(r, c + 1);
    dfs(r, c - 1);
}

int main() {
    cin >> rows >> cols;

    grid.assign(rows, vector<int>(cols));
    visited.assign(rows, vector<bool>(cols, false));

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> grid[i][j];
        }
    }

    int count = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (grid[i][j] == 1 && !visited[i][j]) {
                dfs(i, j);
                count++;
            }
        }
    }

    cout << count;

    return 0;
}
