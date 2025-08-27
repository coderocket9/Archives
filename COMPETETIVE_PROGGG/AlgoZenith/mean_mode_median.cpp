#include <bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
#define ll long long
using namespace std;
using namespace __gnu_pbds;
typedef tree <pair<int,int>, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set; //find_by_order,order_of_key
#define IOS ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

int main() {
    IOS
    int val,n,t;
    while(t--)
    {
        ordered_set st;
        map<int,int>mp;
        cin>>n;
        int mean=0,mode=0,median=0;
        string s;
        int count=0;
        while(n--)
        {
            cin>>s;
            if(s=="insert")
            {
                cin>>val;
                mean+=val;
                mp[val]++;
                count++;
            }
            else if(s=="remove")
            {
                cin>>val;
                mean-=val;
                count--;
                if(*st.find_by_order({val,mp[val]})!=-1)
                {

                }
                mp[val]--;
            }
            else if(s=="getMean")
            {

            }
            else if(s=="getMedian")
            {

            }
            else if(s=="getMode")
            {

            }
        }

    }