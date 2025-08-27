// 2 strings s1="mohan"  s2="homan"

#include<bits/stdc++.h>
using namespace std;

bool anagrams(string s1,string s2){

vector<int>hashh(26,0);

for(int i=0;i<s1.length();i++){
    hashh[s1[i]-97]+=1;
}
for(int i=0;i<s2.length();i++){
    hashh[s2[i]-97]-=1;
}

for(int i=0;i<26;i++)
{
    if(hashh[i]!=0)
    return false;
}
return true;
}

int main()
{
    string s1="mohan",s2="homan";
    bool k=anagrams(s1,s2);
    cout<<k;
    return 0;
}