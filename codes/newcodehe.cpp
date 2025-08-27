#include<bits/stdc++.h>
using namespace std;
void F(int n,int k,vector<int>&H,vector<int>&G,int i,int& count,int good)
{

}

int main(){

 int n,k;
 cin>>n>>k;
 vector<int>H(n),G(n);

for(int i=0;i<n;i++)
{
    int a,b;
    cin>>a>>b;
    H[i]=a;
    G[i]=b;
}

//n is total values
//k is least val
//h is height
//g is goodness

int count=0,good=0;
for(int i=0;i<n;i++){
    F(n,k,H,G,i+1,count,good);
}
 
    return 0;
}