#include<bits/stdc++.h>
using namespace std;


int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int cw,st;
        cin>>cw>>st;
        
        vector<int>st1(st);
        vector<int>cw1(cw);
        for(int i=0;i<st;i++) 
        {
            int s;
            cin>>s;
            st1[i]=s;
        }
        cw1[0]=st1[0];
        cw1[1]=st1[st-1];
        cw-=2;
        bs(st1,cw1,cw ,0,st);
        
    }

    return 0;
}