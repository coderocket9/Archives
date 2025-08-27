#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    getline(cin,s);
    while(n--){
    getline(cin,s);
    stringstream ss;
    ss<<s;
    char a;vector<int>input(27,0);
    input.push_back(0);
    while(ss>>a)
    {
        input[a-96]+=1;
        if(ss.peek()==' ')
             ss.ignore();   
    }
    string begin="";int temp;char mid='\0';int flag=0;
    for(int i=1;i<=26;i++)
    {
        if(input[i]>=2)
        {
            temp=input[i]/2;
            while(temp--)
            begin+=i+96;
        }
        if(input[i]%2==1&&flag==0)
        {
            mid=i+96;
            flag=1;
        }
    }
    string end(begin.rbegin(),begin.rend());
    begin+=mid+end;
    cout<<begin<<'\n';
}
    return 0;
    }
    //got all the input into vector
    