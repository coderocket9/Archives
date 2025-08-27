#include<bits/stdc++.h>
using namespace std;
int mul(int a)
{
    int res=a;
    for(int i=2;i>-1;i--)
    {
        res=res<<1;
    }
    return res-a;

}