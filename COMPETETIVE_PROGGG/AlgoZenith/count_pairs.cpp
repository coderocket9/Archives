#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int t;
    cin>>t;
    ll n,x,b;
    string s;
    
    while(t--)
    {
        cin>>n>>x;
        vector<ll>a;
        getline(cin,s);
        getline(cin,s);
        stringstream ss(s);
        a.push_back(0);
        while(ss>>b)
        {
           
            a.push_back(b);
            if(ss.peek()==' ')
            ss.ignore();
        }

        sort(a.begin(),a.end());
        int i=1,j=n;
        ll key;
        ll index,count=0;
        do
        {
            /* code */
            key=x-a[i];
            j=upper_bound(a.begin()+i,a.end(),key)-(a.begin()+1);
            if(j<=i)
            break;
            
            if(a[j]==-1||key<a[j])
                j--;

            count+=(j-i);
            i++;
        } while (i<j);
        cout<<2*count<<'\n';



        
    }
    return 0;
}