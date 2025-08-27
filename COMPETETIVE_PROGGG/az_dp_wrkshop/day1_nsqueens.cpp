#include<bits/stdc++.h>
#define ll long long
#define IOS ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

using namespace std;
int count1=0;

vector<int>queens(14,-1);
bool checkr(pair<int,int>pos)
{

    for(int i=0;i<pos.first;i++)
    {
        if(pos.second==queens[i]||(abs(pos.second-queens[i])==abs(pos.first-i)))
            return false;
        if(abs(pos.second-queens[i])+abs(pos.first-i)==3)
            return false;

    }

    return true;

}

bool solve(int n)
{
static int i=0;

if(i==n)
{
    count1++;
    return true;
}
for(int j=0;j<n;j++)
{
    
    pair<int,int>temp={i,j};
    if(checkr(temp)==true)
    {   
        queens[i]=j;
        i++;
        solve(n);
        i--;
        queens[i]=-1;
    }
}
return false;

}


int main()
{
    IOS
    int n;
    cin>>n;
    solve(n);
    
    cout<<count1;

    //return 0;
}