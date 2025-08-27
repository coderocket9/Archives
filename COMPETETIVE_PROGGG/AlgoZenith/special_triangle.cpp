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
sort(input.begin()+1,input.end());
int size=input.size()-1;
int k=1,l=-1,r=0,t1,t2,flag=0;
for(int i=1;i<n;i++)
{
    l++;
    r++;
    for(int j=1;j<=i;j++)
    {
        t1=2*k+l;t2=2*k+r;
        if(input[k]>=input[t1]||input[k]>=input[t2])
        {
            flag=1;
            break;
        }
        k++;
        l--;r--;
    }
}
if(flag==1)
cout<<"NO";
else
cout<<"YES";







return 0;
}

    