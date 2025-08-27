#include<bits/stdc++.h>
#define ll long long
#define IOS ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main()
{
    int n,t;
    cin>>t;
    while(t--)
    {
        cin>>n;
        map<int,int>mp;
        string s;
        getline(cin,s);
        getline(cin,s);
        stringstream ss(s);
        ll a;
        ll max1=INT_MIN,max2=INT_MIN;
        if(n>1)
        {
        
        while(ss>>a)
        {
            if(max1<=a)
            {
                max2=max1;
                max1=a;
                
            }
            
            mp[a]++;
        }
        
        max1+=max2;
        ll i=1,count=0;ll temp;
        for(;i<=max1;i*=2)
        {
            for(auto j:mp)
            {
                temp=i-j.first;
                //cout<<i<<' '<<temp<<'\n';
                if(j.first>i/2)
                    break;
                if(j.first<=i/2&&mp[temp]>0)
                {
                    if(temp!=j.first)
                    { 
                        count+=mp[temp]*j.second;
                    }
                    else
                    {
                        temp=j.second%2==0?j.second/2:(j.second-1)/2;
                        count+=((j.second-(j.second%2==0?1:0))*temp);
                        //cout<<i<<' '<<count<<'\n';
                    }
                }

                
            
            }
            
             
        }
        cout<<count<<'\n';

        }
        else
        {
            cout<<"0\n";
        }
        

    
        

    }
    return 0;
}