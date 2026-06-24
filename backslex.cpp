#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    vector<int> answe;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        long long ans = max(a[0], a[1] - a[0]);
        answe.push_back(ans);


    }
    for(auto it: answe)
    cout<<it<<endl;

    return 0;
}