#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    int n;string s;
    int k=t;
    while(t--)
    {
        cin>>n;
        cin>>s;
        vector<int>pal(2*n+1,0);
        int temp=0,temp1=0,l,r,l1,r1,l2,r2,rb,rx;
        
        for(int i=0;i<2*n+1;)
        {
            
            if(i%2==0)
            {
                l=i/2-1;
                r=i/2;
                temp=0;
            }
            else
            {
                l=i/2-1;
                r=i/2+1;
                temp=1;
            }
            
            while(l>=0&&r<n)
            {
                
               if(s[l]==s[r]) 
               { 
                
                   l--;
                   r++; 
                   temp+=2;
               }
               else
                  break;
  
            }
           
            pal[i]=temp;
            //using left computed values
            
            if(temp>1)
            {
              
              rx=2*r;
              
           
              l1=i-1;                      
              r1=i+1;
              // rightt  
           
              for(int j=r1;j<=rx;j++)
                {
                    rb=rx-j;
                    if(rb>pal[l1]||(rb==pal[l1]&&rx==2*n))
                    {
                        pal[j]=pal[l1];
                        l1--;
                    }
                    else if(pal[l1]>rb)
                    {
                        pal[j]=rb;
                        l1--;
                    }
                    else
                    {
                        //12
                        //cbcbabcbcbab
                        //temp1=rb/2;
                        r2=rx/2;
                        l2=j/2-rb/2-1;
                        temp1=0;
                       
                        while(l2>=0&&r2<n)
                        {
                            if(s[l2]==s[r2])
                            {
                                l2--;
                                r2++;
                                temp1+=2;
                            }
                            else
                            break;
                        }
                        pal[j]=temp1+rb;
                        if(temp1>0){
                        rx=2*r2;                        //   cbcba......
                        l1=j-1;                     //     13531......13
                        r1=j+1;      
                        }
                    }
                
            }
            
        i=rx+1;
            
        }
        else
        i++;
    }
    int begin,mid,end=2*n;
    string ans;
    int flag=0;
    int i;
    for( i=1;i<n;i++)
    {
       // cout<<pal[i]<<" ";
       
       
       if(i==pal[i])
       {
           begin=2*i;
           mid=(begin+end)/2;
           if(pal[mid]+pal[i]==n)
           {
               flag=1;
               break;
           }
       }
       
       
    }
    if(flag==0)
    cout<<"Case #"<<k-t<<": "<<s<<'\n';
    else
    {
        ans=s.substr(0,i);
        cout<<"Case #"<<k-t<<": "<<ans<<'\n';
    }
    
    }
    return 0;
}