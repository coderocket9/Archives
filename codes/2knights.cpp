#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long t1,t2=3,prev_match=4,current_match=12,p_c,n_c,temp,prev_count=12;
    cin>>t1;
    if(t1>=1)
    cout<<0<<"\n";
    if(t1>=2)
    cout<<6<<"\n";

    while(t2<=t1)
    {
        p_c=(t2-1)*(t2-1);
        n_c=2*(t2-1)+1;
        temp=prev_count+p_c*n_c+(n_c)*((t2)*(t2)-1);
        temp=temp-(prev_match+current_match);
        prev_count=temp;
        prev_match=current_match;
        current_match+=8;
        cout<<temp/2<<"\n";
        t2++;
    }
  

    return 0;
}