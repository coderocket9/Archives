#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n ,in,t;
    cin>>t;
    while(t--)
    {
        cin>>n;
        vector<int>vec(n);
        multiset<int>ms;
        int count=0;
        for(int i=0;i<n;i++)
        {
           // cin>>vec[i];
            cin>>in;
            auto i1=ms.upper_bound(in);
            if(i1==ms.end())
            {
                count++;
                ms.insert(in);
            }
            else
            {
                ms.erase(i1);
                ms.insert(in);
            }
        }
        cout<<count<<'\n';
        
        
    }
    return 0;
    
}