#include<bits/stdc++.h>
using namespace std;


int main()
{
    int n,m;
    cin>>n>>m;
    int arr1[n],arr2[m];
    for(int i=0;i<n;i++)
    cin>>arr1[i];
     for(int i=0;i<n;i++)
    cin>>arr2[i];
    multiset<pair<int,int>>s;

    for(int i=0;i<n;i++)
    {
        s.insert({arr2[i]*arr1[i],i});
    }


    while(m!=0)
    {
        auto i=s.end();
        i--;
        int a=i->first;
        int b=i->second;
        s.erase(i);

        a-=arr2[b];
        s.insert({a,b});
        m--;
    }
    auto i=s.end();
    i--;
    cout<<i->first;
    
    return 0;

}