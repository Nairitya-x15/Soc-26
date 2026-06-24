#include <bits/stdc++.h>
using namespace std;
int main()
{
    int num;
    cin >> num;
    long long ans[num];

    for (int i = 0; i < num; i++)
    {
       long long n,a,b,c;
       cin>>n>>a>>b>>c;
       long long dis=0;
      long long d=3*( n/(a+b+c));
      dis= (d/3)*(a+b+c);

      if(dis<n){
        dis=dis+a;
        d++;
        
      }
      if(dis<n){
        dis=dis+b;
        d++;
      }
       if(dis<n){
        dis=dis+c;
        d++;
      }
      ans[i]=d;
       
    }

for (auto it : ans)
{
    cout << it << endl;
}
}