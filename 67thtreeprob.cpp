#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    vector<string> finalOutput;

    while (t--)
    {
        long long x, y;
        cin >> x >> y;
        long long n = x + y;
        if (n == 1)
        {
            if (x == 0 && y == 1)
            {
                finalOutput.push_back("YES");
            }
            else
            {
                finalOutput.push_back("NO");
            }
            continue;
        }

        bool rootEven = (n%2==0);
        long long xp, yp;

        if (rootEven)
        {
            xp = x-1;
            yp = y;
        }
        else
        {
            xp = x;
            yp = y-1;
        }

        bool ok = true;
        if (xp<0||yp<0)
        {
            ok = false;
        }

        long long b = xp;
        long long a = yp-xp;
        if (a < 0)
        {
            ok=false;
        }

        if (!ok)
        {
            finalOutput.push_back("NO");
            continue;
        }

        finalOutput.push_back("YES");
        long long nextId = 2;

        for (long long i=0; i<a;i++)
        {
            finalOutput.push_back("1 " + to_string(nextId));
            nextId++;
        }
        for (long long i=0; i<b; i++)
        {
            long long mid = nextId++;
            long long leaf = nextId++;

            finalOutput.push_back("1 " + to_string(mid));
            finalOutput.push_back(to_string(mid) + " " + to_string(leaf));
        }
    }
    for (int i=0;i<finalOutput.size(); i++)
    {
        cout<<finalOutput[i]<<endl;
    }

    return 0;
}