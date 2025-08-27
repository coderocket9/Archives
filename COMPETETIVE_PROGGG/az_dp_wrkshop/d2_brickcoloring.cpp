#include<bits/stdc++.h>
#define mod 1000000007
#define ll long long
using namespace std;

int n,m,k;
ll dp[2000][2000];
ll bc(int level,int distinct,int paints)
{
 int temp=paints==m-1?1:0;
if(level==n)
  {
   return 0;
  }
if(distinct==k)
{
   // cout<<level<<" "<<distinct<<'\n';
   //dp[level][distinct][temp]=paints;
    return paints;
}
if(dp[level][distinct]!=-1){
    
return paints*dp[level][distinct];
}

ll ans=(bc(level+1,distinct+1,m-1)+bc(level+1,distinct,1))%mod;
//ans=(paints*ans)%mod;
dp[level][distinct]=ans;
//cout<<level<<" "<<distinct<<" "<<dp[level][distinct]<<'\n';
ans=(paints*ans)%mod;
return ans;

}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m>>k;
        memset(dp,-1,sizeof(dp));
        //cout<<dp[2000][2000];
        cout<<bc(0,0,m)<<'\n';
    }
    return 0;
}
