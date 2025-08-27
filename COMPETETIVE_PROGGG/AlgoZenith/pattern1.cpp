#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    int t;
    cin>>t;
    int n,m;
  
    while(t--)
    {
          cin>>n>>m;
        int temp1,temp2,temp3,temp4;
        temp1=3*m+1;
        for(int i=0;i<temp1;i++)
        {
            printf("*");
        }
        printf("\n");
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<2;j++)
            {
                for(int k=0;k<m;k++)
                {
                    printf("*..");
                }
                printf("*");
                printf("\n");
            }
            for(int j=0;j<temp1;j++)
            {
                printf("*");
            }
            printf("\n");
        }
    }
    return 0;
}