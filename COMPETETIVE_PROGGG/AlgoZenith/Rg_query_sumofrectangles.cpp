#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define b begin()
#define e end()
ll sum_x1[100002],sum_x2[100002],sum_y1[100002],sum_y2[100002];
int main()
{
    int n,q;
    cin>>n>>q;
    ll x1,x2,y1,y2;
    vector<int>x_1,x_2,y_1,y_2;
    for(int i=0;i<n;i++)
    {
        cin>>x1>>x2>>y1>>y2;
        x_1.pb(x1);
        x_2.pb(x2);
        y_1.pb(y1);
        y_2.pb(y2);
    }
    	 sort(x_1.b,x_1.e);sort(y_1.b,y_1.e);sort(x_2.b,x_2.e);sort(y_2.b,y_2.e);
         sum_x1[0]=x_1[0];sum_x2[0]=x_2[0];sum_y1[0]=y_1[0];sum_y2[0]=y_2[0];
         
         for(int i=1;i<n;i++)
         {
             sum_x1[i]=x_1[i]+sum_x1[i-1];
         	 sum_x2[i]=x_2[i]+sum_x2[i-1];
         	 sum_y1[i]=y_1[i]+sum_y1[i-1];
             sum_y2[i]=y_2[i]+sum_y2[i-1];
         }
         
              ll X,Y;
              for(int i=0;i<q;i++)
              {
                  cin>>X>>Y;
                  int count=upper_bound(x_1.b,x_1.e,X)-x_1.b;
                  ll ans_x1=sum_x1[n-1]-(count>0?sum_x1[count-1]:0)-(n-count)*X;
                  count=upper_bound(x_2.b,x_2.e,X)-x_2.b;
                  ll ans_x2=count*X-(count>0?sum_x2[count-1]:0);
                  //cout<<ans_x1<<" "<<ans_x2<<"\n";
                  ans_x1+=ans_x2;
                  
                  count=upper_bound(y_1.b,y_1.e,Y)-y_1.b;
                  ll ans_y1=sum_y1[n-1]-(count>0?sum_y1[count-1]:0)-(n-count)*Y;
                  //cout<<sum_y1[n-1]<<" "<<sum_y1[count-1]<<" "<<(n-count)*Y;
                  count=upper_bound(y_2.b,y_2.e,Y)-y_2.b;
                  ll ans_y2=count*Y-(count>0?sum_y2[count-1]:0);
                 // cout<<ans_y1<<" "<<ans_y2<<"\n";
                  ans_y1+=ans_y2;
                  
                 cout<<ans_x1+ans_y1<<"\n"; 
              }
         
         
         
    return 0;
}