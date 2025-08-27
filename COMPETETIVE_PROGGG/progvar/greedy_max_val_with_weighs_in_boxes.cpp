/*approach
sort thr {bag,val} wrt to vals, put max val in the first fit ,sort the boxes w.r.t to weighs*/
#include<iostream>
#include<queue>
#include<algorithm>
#define ll long long
using namespace std;
struct cmp
{
bool operator ()(pair<int,ll>a,pair<int,ll>b)
{
    if(b.second > a.second)
    return false;
    if(b.second==a.second&&b.first<a.first)
    return false;

    return true;
}
};
int main()
{

int n,m,q;
cin>>n>>m>>q;

vector<pair<int,ll>>bags;
int a,b;
for(int i=0;i<n;i++)
{
cin>>a>>b;
bags.push_back({a,b});
}
//priority_queue<pair<int,int>,vector<pair<int,int>>,cmp>pq(bags.begin(),bags.end());
sort(bags.begin(),bags.end(),cmp());

for(int i=0;i<n;i++)
{
    cout<<bags[i].second<<" "<<bags[i].first<<"\n";
}
/*
vector<int>box_caps;
for(int i=0;i<m;i++)
{
cin>>a;
box_caps.push_back(a);
}

int l,r;
for(int i=0;i<q;i++)
{
   cin>>l>>r;
   ll total_val=0;
   int index=-1;
   ll min=INT_MAX;
   vector<int>flags(m,-1);
   for(int j=0;j<n;j++)
   {
       
       index=-1;
       min=INT_MAX;
       // find the best fit
   for(int k=0;k<l-1;k++)
   {
       if(bags[j].first<=box_caps[k]&&flags[k]==-1&&min>box_caps[k])
       {
           min=box_caps[k];
           index=k;
       }
   }

   for(int k=r;k<m;k++)
   {
       if(bags[j].first<=box_caps[k]&&flags[k]==-1&&min>box_caps[k])
       {
           min=box_caps[k];
           index=k;
       }
   }

   if(index!=-1)
   {
       flags[index]=0;
       total_val+=bags[j].second;
   }


   }
   cout<<total_val<<"\n";
}*/


return 0;
}