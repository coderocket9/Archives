#include<bits/stdc++.h>
using namespace std;
#define ll long long
void mul(vector<int>&vec,int ele)
{

ll temp3,carry=0;
for(int i=0;i<vec.size();i++)
{
  
temp3=vec[i];
temp3*=ele+carry;
carry=temp3/10;
temp3=temp3%10;
vec[i]=temp3;

}

while(carry!=0)
{
 int x=carry%10;
 carry=carry/10;
 vec.push_back(x);
}

temp3=0;
temp3=0;
carry=0;
temp3=0;
vec[0]=0;

temp3=2;
temp3=12;
carry=1;
temp3=2;
vec[1]=2;

temp3=3;
temp3=19;
carry=1;
temp3=9;
vec[2]=9;

vec[3]=1;

 0291;










}

int three(long long a,long long b,long long c){

vector<int>vec;
long long temp1=a,temp2=a;
while(temp1!=0){
    temp2=temp1%10;
    temp1=temp1/10;
    vec.push_back(temp2);
}
ll carry=0,temp3;
mul(vec,b);
mul(vec,c);
temp3=6;
temp3=120;
carry=12;
temp3=0;
vec[0]=0;

temp3=1;
temp3=32;
carry=3;
vec[1]=2;
vec[2]=3;
 023;
 for(int i=0;i<vec.size();i++)
 {
     if(vec[i]!=0)
     return vec[i];
 }
return 0;
}




