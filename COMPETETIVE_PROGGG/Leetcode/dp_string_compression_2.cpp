#include<bits/stdc++.h>
using namespace std;
map<int,int>add;
pair<int,int> keep(char ch,char& pv,int mlen,int pc)
{
    if(ch==pv)
    {
        
        mlen+=add[pc];
        pc++;
        return {mlen,pc};

    }
    pv=ch;      
    pc=1;
    return {mlen+1,pc};
    
}

int dp(string s,int idx,int k,int len)
{
    pair<int,int>* arr[k+1];
    arr[0]=new pair<int,int>[len+1];
    arr[0][0]={0,0};
    char prev=',';int prevc=0;
    int mlen=0;
    
    pair<int,int>pr;
    for(int i=1;i<=len;i++)
    {
        
        pr=keep(s[i-1],prev,mlen,prevc); // this gets me the length of compressed string
        mlen=pr.first;prevc=pr.second;
        arr[0][i]=pr;
        cout<<arr[0][i].first<<' ';
    }
    cout<<'\n';
   
    //cout<<ix[22]<<'\n';
    for(int i=1;i<=k;i++)
    {
        arr[i][0]={0,0};
    }
    for(int i=1;i<=k;i++)
    {
         vector<int>ix(26,-1);
        arr[i]=new pair<int,int>[len+1];
        for(int j=0;j<=len;j++)
        {
            
            int* idx1=&ix[s[j-1]-97];
            int temp=j-*idx1-1; // diff btw similar chars;
            if(j<=i)
            {
                arr[i][j]={0,1};
                *idx1=j;
            }
            
            else if(*idx1==-1||(temp>k&&temp>=0))
            {
                
                pair<int,int> d=arr[i-1][j-1];
                pair<int,int> k1={arr[i][j-1].first+1,1};
                arr[i][j]=d.first<=k1.first?d:k1;
                *idx1=j;
            }
            
            else if(temp<=i&&*idx1!=-1&&temp>=0)
            {
                int pc1=arr[i-temp][*idx1].second;
                
                pair<int,int> d=arr[i-1][j-1];
                pair<int,int> k1={arr[i-temp][*idx1].first+add[pc1],arr[i-temp][*idx1].second+1};
                *idx1=j;
                arr[i][j]=d.first<=k1.first?d:k1;
            }
            cout<<arr[i][j].first<<' ';
        }
        cout<<'\n';
        

    }
    cout<<arr[k][len].first<<'\n';


   // cout<<'\n';

    
return 1;
}

int main()
{
    string s;int k;
    cin>>s>>k;
    add[1]=1;add[9]=1;add[99]=1;
    int ans=dp(s,0,k,s.length());
    //cout<<ans;
    
    return 0;
}