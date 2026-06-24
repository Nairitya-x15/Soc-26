#include <bits/stdc++.h>
using namespace std;

int main() {
    int num;
    cin >> num;

    vector<long long> ans;

    for(int i=0;i<num;i++){
        int n;
        cin >> n;

        vector<pair<long long, int>> a, b, c;

        for (int i=0;i<n;i++) {
            long long x;
            cin>>x;
            a.push_back({x, i});
        }

        for (int i=0;i<n;i++) {
            long long x;
            cin>>x;
            b.push_back({x, i});
        }

        for (int i=0;i<n;i++) {
            long long x;
            cin>>x;
            c.push_back({x, i});
        }

        sort(a.rbegin(), a.rend());
        sort(b.rbegin(), b.rend());
        sort(c.rbegin(), c.rend());

        long long maxi=0;

        for (int i = 0; i < min(3, n); i++) {
            for (int j = 0; j < min(3, n); j++) {
                for (int k = 0; k < min(3, n); k++) {
                    int x = a[i].second;
                    int y = b[j].second;
                    int z = c[k].second;

                    if (x != y && y != z && x != z) {
                        long long cur = a[i].first + b[j].first + c[k].first;
                        maxi = max(maxi, cur);
                    }
                }
            }
        }

        ans.push_back(maxi);
    }

    for (auto it: ans) {
        cout<<it<<endl;
    }

    return 0;
}