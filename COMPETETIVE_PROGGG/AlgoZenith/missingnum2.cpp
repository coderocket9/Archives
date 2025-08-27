#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ll j,n,t;
    cin>>t;
    while(t--)
    {
       cin>>n;
        ll temp1,temp2,temp3;
        temp1=temp2=temp3=0;
        for(int i=0;i<n;i++)
        {
            cin>>j;
           // vals_1.push_back(j);
            temp1^=j;
        }
         for(int i=0;i<n-1;i++)
        {
            cin>>j;
            //vals_2.push_back(j);
            temp2^=j;
        }
        temp1^=temp2;
         for(int i=0;i<n-2;i++)
        {
            cin>>j;
           // vals_3.push_back(j);
             temp3^=j;
        }
        temp2^=temp3;
        cout<<temp1<<" "<<temp2<<"\n";
    }
    return 0;
}