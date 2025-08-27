#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define IOS ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        string s;
        getline(cin,s);
        getline(cin,s);
        stringstream ss(s);
        int a;
        vector<int>hs;
        hs.push_back(-1);
        while(ss>>a)
        {
            hs.push_back(a);
            if(ss.peek()==' ')
                ss.ignore();
        }

        vector<int>left(n+1,0),right(n+1,0);

        stack<int>st;
        //left[1]=0;
        for(int i=1;i<=n;i++)
        {
            if(st.empty())
           { 
            st.push(i);left[i]=0;
           }

            else
            {
                while(!st.empty()&&hs[st.top()]<=hs[i])
                {
                    
                }
            }
        }
    }
    return 0;
}