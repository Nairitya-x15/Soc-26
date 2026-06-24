#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main()
{

    int t;
    cin >> t;
    vector<int> allAnswers;

    while (t--)
    {
        int n;
        cin >> n;
        vector<vector<int>> adj(n+1);
        vector<int> indeg(n+1,0);
        vector<int> order;
        queue<int> q;

        for (int i=0; i<n-1;i++)
        {
            long long u, v, x, y;
            cin >> u >> v >> x >> y;

            int winner, loser;
            if (x >= y)
            {
                winner = u;
                loser = v;
            }
            else
            {
                winner = v;
                loser = u;
            }

            adj[loser].push_back(winner);
            indeg[winner] = indeg[winner]+1;
        }

        for (int i=1; i<=n;i++)
        {
            if (indeg[i]==0)
            {
                q.push(i);
            }
        }

        while (!q.empty())
        {
            int u = q.front();
            q.pop();
            order.push_back(u);

            for (int i = 0; i < adj[u].size(); i++)
            {
                int w = adj[u][i];
                indeg[w] = indeg[w] - 1;
                if (indeg[w] == 0)
                {
                    q.push(w);
                }
            }
        }
        vector<int> p(n+1);
        for (int i=0; i<n;i++)
        {
            p[order[i]]=i+1;
        }
        allAnswers.push_back(n);
    for (int i=1; i<=n;i++)
        {
            allAnswers.push_back(p[i]);
        }
    }

    int index=0;
    while (index<allAnswers.size())
    {
      
        int n=allAnswers[index];
        index=index+1;
        for (int i = 0; i < n; i++)
        {
            cout<<allAnswers[index];
            index=index + 1;

            if (i==n-1)
            {
                cout <<endl;
            }
            else
            {
                cout << " ";
            }
        }
    }

    return 0;
}