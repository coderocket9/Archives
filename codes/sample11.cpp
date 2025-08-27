// aa23bcd445da06
#include<bits/stdc++.h>
using namespace std;

void st(string s1)
{
    string res="",res1="";
    int carry=0,flag=-1;

    for(int i=0;i<s1.length();i++)
    {
        if(s1[i]-'0'>=0&&s1[i]-'0'<=9)
        {
            
           if(res[0]!='\0')
            {
               res1=res;
                res="";
            }
            flag=0;
            carry*=10;
            carry+=(s1[i]-'0');
            
        }
        else if(static_cast<int>(s1[i])>=97&&static_cast<int>(s1[i])<121){
        if(flag==0){
       // cout<<carry+1<<" ";
       for(int i=0;i<carry;i++)
     { 
         cout<<res1<<" "<<endl;
      }

        carry=0;
        flag=-1;
            }

     res+=s1[i];

         }
}
carry=-1;
res="";

res=a;

res=aa;



