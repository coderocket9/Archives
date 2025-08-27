#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define IOS ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
void loop(string &s,char& d,pair<int,int>&c,int &temp)
{
    static int i=0;
     for(int j=0;s[j]!='\0';j++)
            {
            if(i>0&&c.first==0&&c.second==0)
                    temp=i;
                if(d=='n')
                {
                    if(s[j]=='W')
                        c.second++;
                    if(s[j]=='L')
                    {
                        d='w';
                        continue;
                    }
                    if(s[j]=='R')
                    {
                        d='e';
                        continue;
                    }
                    
                    
                }
                else if(d=='s')
                {
                     if(s[j]=='W')
                        c.second--;
                    if(s[j]=='L')
                    {
                        d='e';
                        continue;
                    }
                    if(s[j]=='R')
                    {
                        d='w';
                        continue;
                    }
                }
                else if(d=='e')
                {
                     if(s[j]=='W')
                        c.first++;
                    if(s[j]=='L')
                    {
                        d='n';
                        continue;
                    }
                    if(s[j]=='R')
                    {
                        d='s';
                        continue;
                    }
                }
                else // w
                {
                    if(s[j]=='W')
                        c.first--;
                    if(s[j]=='L')
                    {
                        d='s';
                        continue;
                    }
                    if(s[j]=='R')
                    {
                        d='n';
                        continue;
                    }
                }
         
     }
     i++;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        //dir N S E W
        char d='n';
        pair<int,int>c{0,0};
        int temp=0;
        for(int i=0;i<4;i++)
        {
           loop(s,d,c,temp);
        }
        int flag=0;
       
        for(int i=0;i<temp+1;i++)
        {
            for(int j=0;s[j]!='\0';j++)
            {
                if(d=='n')
                {
                    if(s[j]=='W')
                        c.second++;
                    if(s[j]=='L')
                    {
                        d='w';
                        
                    }
                    if(s[j]=='R')
                    {
                        d='e';
                      
                    }
                    
                    
                }
                else if(d=='s')
                {
                     if(s[j]=='W')
                        c.second--;
                    if(s[j]=='L')
                    {
                        d='e';
                       
                    }
                    if(s[j]=='R')
                    {
                        d='w';
                 
                    }
                }
                else if(d=='e')
                {
                     if(s[j]=='W')
                        c.first++;
                    if(s[j]=='L')
                    {
                        d='n';
                       
                    }
                    if(s[j]=='R')
                    {
                        d='s';
                        
                    }
                }
                else // w
                {
                    if(s[j]=='W')
                        c.first--;
                    if(s[j]=='L')
                    {
                        d='s';
                        
                    }
                    if(s[j]=='R')
                    {
                        d='n';
                        
                    }
                }
         if(c.first==0&&c.second==0)
         {   cout<<"YES\n";
          flag=1;
          break;
         }
     }
     if(flag==1)
     break;
        }
    if(flag==0)
        cout<<"NO\n";
    
    }
    return 0;
    
}