#include<bits/stdc++.h>
#define ll long long
#define IOS ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main()
{
    IOS
    int t;
    cin>>t;
    ll a,b;
    string s;
    stringstream ss;
    while(t--)
    {
        int i=0;
    cin>>b;
    cin>>s;
    ss<<s;
        ll arr[2];
    while(ss>>a)
    {
       // cout<<a<<"\n";
        arr[i++]=a;
        if(ss.peek()=='.')
        {
        ss.ignore();
        }
        
    }
        cout<<arr[1]+b<<"."<<arr[0]+b<<"\n";
        ss.clear();
        
    }
    return 0;
}