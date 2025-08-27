#include <bits/stdc++.h>
#define ll long long
using namespace std;

#define IOS ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

int main() {
    IOS
    int n,t;
    string s1,s2;
    cin>>t;
    ll a,b;
    while(t--)
    {
        cin>>n;
        if(n>1){
        vector<ll>in1,in2;
        getline(cin,s1);
        getline(cin,s1);
        getline(cin,s2);
        stringstream ss1(s1),ss2(s2);
        while(ss1>>a&&ss2>>b)
        {
            in1.push_back(a-b);in2.push_back(b-a);
            if(ss1.peek()==' ')
                ss1.ignore();
            if(ss2.peek()==' ')
                ss2.ignore();
        }
        sort(in1.begin(),in1.end());sort(in2.begin(),in2.end());
        ll count=0;
        for(auto i:in1)
        {
            auto j=lower_bound(in2.begin(),in2.end(),i);
              count+=(j-in2.begin());
                if(i>0)
                  count--;
        }
        cout<<count/2<<'\n';
        }
        else
        cout<<"0\n";
    }
        return 0;
}