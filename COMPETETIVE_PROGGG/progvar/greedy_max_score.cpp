#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    string s;
    cin>>s;
    int size=s.size();
    int a_paper=0;
    for(int i=1;i<size;i++)
    {
        if(s[i]=='p')
        a_paper++;
    }
    int b_paper=size/2+size%2;
    cout<<b_paper-a_paper;
    return 0;
}