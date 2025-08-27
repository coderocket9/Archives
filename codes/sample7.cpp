#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int>*v= new vector<int>[5];

    int **a=new int*[5];
    for(int i=0;i<5;i++)
    {
        a[i]=new int[5];
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++)
        {
            a[i][j]=0;
            cout<<a[i][j]<<" ";
        }
         cout<<"\n";
    }
    for(int i=0;i<5;i++){
        v[i]=vector<int>(5,0);
    }
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++){
            cout<<v[i][j]<<" ";
        }
        cout<<"\n";
    }
    
    return 0;
}