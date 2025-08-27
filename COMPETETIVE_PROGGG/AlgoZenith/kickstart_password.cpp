#include<iostream>
#include<string.h>
using namespace std;

int main()
{
    int t;
    int n;
    cin>>t;
    string s;
    int j=1;
    while(t--)
    {

        int arr[255];
        for(int i=0;i<255;i++)
        arr[i]=0;
        cin>>n;
        //case1 n>=7
        //case2 string should contain >=1 uppercase,lowercase
        //>=1 digit
        //#,@,*,&
        cin>>s;
        int f1,f2,f3,f4,f5;
        f1=0;
        f2=f3=f5=f4=1;
        if(n<7)
        f1=1;
        for(int i=0;i<n;i++)
        {
            arr[static_cast<int>(s[i])]+=1;
           
        }
        for(int i=65;i<=90;i++)
        {
            if(arr[i]>=1)
                f2=0;
        }
        
        for(int i=97;i<=122;i++)
        {
            if(arr[i]>=1)
                f3=0;
        }
        
        for(int i=48;i<=57;i++)
        {
            if(arr[i]>=1)
              {
                  
                f4=0;
              }
        }
        
        if(arr[64]==1||arr[42]==1||arr[38]==1||arr[35]==1)
                f5=0;
        
       
            if(f3==1)
                s+='a';
            if(f2==1)
                s+='A';
            if(f4==1)
                s+='0';
            if(f5==1)
                s+='@';
        if(f1==1)
        {
            for(int i=s.size();i<7;i++)
            {
                s+='1';
            }
        }
        cout<<"Case #"<<j++<<": "<<s<<"\n";
        
    }
    return 0;
}