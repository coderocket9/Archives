#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,i2=1,in;
    cin>>t;

    while(t--)
    {
        cin>>in;
        cout<<"Case #"<<i2++<<": "<<ceil(in/5);
        cout<<'\n';
    }
    return 0;
}