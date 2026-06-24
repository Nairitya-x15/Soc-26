#include <bits/stdc++.h>
using namespace std;
vector<string> ans;

bool check(long long n, long long m) {
    if (n == m) 
    return true;
    if (n<m || n%3!=0) 
    return false;
   return(check(n/3, m) || check(2*n/3, m));
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n, m;
        cin >> n >> m;
         ans.push_back ((check(n, m) ?"YES":"NO"));


    }

    for(auto it:ans){
        cout<<it<<endl;
    }

    return 0;
}