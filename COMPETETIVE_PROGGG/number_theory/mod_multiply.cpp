#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
using namespace std;
ll mul(ll a,ll b)
{
  if(b==0)
  return 0;
  ll temp=mul(a,b/2);
  temp=2*temp;
  if(b%2==1)
  temp+=a;

  temp%=mod;
  return temp;
}
