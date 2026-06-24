#include <iostream>
#include <vector>
#include <string>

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
        vector<int> p(n + 1);
        for (int i = 1; i <= n; i++)
        {
            cin >> p[i];
        }

        string s;
        cin >> s;
        s = " " + s;

        vector<int> ans(n + 1, 0);
        vector<int> visited(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            if (visited[i] == 1)
            {
                continue;
            }
            vector<int> cyc;
            int cur = i;
            while (visited[cur] == 0)
            {
                visited[cur] = 1;
                cyc.push_back(cur);
                cur = p[cur];
            }
            int blackCount = 0;
            for (int j = 0; j < cyc.size(); j++)
            {
                int idx = cyc[j];
                if (s[idx] == '0')
                {
                    blackCount = blackCount + 1;
                }
            }
            for (int j = 0; j < cyc.size(); j++)
            {
                int idx = cyc[j];
                ans[idx] = blackCount;
            }
        }

        allAnswers.push_back(n);

        for (int i = 1; i <= n; i++)
        {
            allAnswers.push_back(ans[i]);
        }
    }

    int index = 0;
    while (index < allAnswers.size())
    {

        int n = allAnswers[index];
        index = index + 1;

        for (int i = 0; i < n; i++)
        {
            cout << allAnswers[index];
            index = index + 1;

            if (i == n - 1)
            {
                cout << endl;
            }
            else
            {
                cout << " ";
            }
        }
    }

    return 0;
}