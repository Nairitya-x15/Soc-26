#include <bits/stdc++.h>
using namespace std;
int main()
{
    int num;
    cin >> num;
    string ans[num];

    for (int i = 0; i < num; i++)
    {
        double x;
        cin >> x;
        ans[i] = "NO";
        for (long long j = 1; j <= round(pow((x / 2.0), (1.0 / 3.0))); j++)
        {
            double q = x - pow(j, 3.0);
            double p = round(pow(q, (1.0 / 3.0)));
            if (p * p * p == q && p > 0)
            {
                ans[i] = "YES";
                break;
            }
        }
    }

for (auto it : ans)
{
    cout << it << endl;
}
}