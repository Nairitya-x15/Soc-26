#include <bits/stdc++.h>
using namespace std;
 int main(){
    int n;
    cin>>n;
    int nums[n]={0};
    set<int> set;
    for(int i=0;i<n;i++){
    cin>>nums[i];
    }
    for(int i=0;i<n;i++){
    set.emplace(nums[i]);
    }
cout<< set.size();
return 0;
    

 }