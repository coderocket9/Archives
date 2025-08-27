#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    getline(cin,s);
    getline(cin,s);
    stringstream ss;
    ss<<s;
    ll a;vector<ll>input;
    input.push_back(0);
    while(ss>>a)
    {
        input.push_back(a);
        if(ss.peek()==' ')
             ss.ignore();   
    }
    //got all the input into vector
    ll count=0,ans=0,temp;map<ll,ll>mp;
    //mp[0]=1;
    for(int i=0;i<=n;i++)
    {
        count+=input[i];
      
        if(count<0)
        {
            temp=(-count)%n;
            temp=n-temp;
            mp[temp%n]+=1;
        }
        else if(count%n>=0)
            mp[count%n]+=1;
     

    }
    for(auto i:mp)
    {
        //cout<<i.first<<' ';
        temp=i.second;
        if(temp%2==1)
        {
            temp-=1;
            temp/=2;
            ans+=i.second*temp;
        }
        else
        {
            temp/=2;
            ans+=(i.second-1)*temp;
        }
    }
    cout<<ans;

    return 0;
}