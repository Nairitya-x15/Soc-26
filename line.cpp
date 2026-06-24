#include<bits/stdc++.h>
using namespace std;
int main(){
    int num;
    cin>>num;
    int ans[num];

    for(int i=0;i<num;i++){
        int n,x;
        cin>>n>>x;
        int arr[n+2];
        arr[0]=0;
        arr[n+1]=x;
        int maxdistance=0;
        for(int j=1;j<n+1;j++){
           cin>>arr[j];
           if(arr[j]-arr[j-1]>maxdistance)
           maxdistance=arr[j]-arr[j-1];


        }
        if(2*(arr[n+1]-arr[n])>maxdistance)
        maxdistance=2*(arr[n+1]-arr[n]);
        ans[i]=maxdistance;


        }
        for(auto it:ans){
            cout<<it<<endl;
        }
}