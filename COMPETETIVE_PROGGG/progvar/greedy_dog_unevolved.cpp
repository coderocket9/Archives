#include<iostream>

#define ll long long
using namespace std;
int main()
{
    ll s,limit,a,b,e=0,temp1,temp2,temp3;
    cin>>s>>limit>>a>>b;
    
    if(a>=b&&s+b<limit)
    {
        e+=(limit-s)/b;
    }
    else
    {
        temp1=s;
        while(temp1<limit)
        {
            temp2=temp1*a;
            temp3=temp1+b;
            if(temp2>=temp3&&temp3<limit)
            {
                e+=(limit-temp1)/b;
                break;
            }
            temp1=temp2;
            if(temp1>=limit)
            break;
            e++;
        }
        
    }
    cout<<e<<"\n";
    return 0;
}