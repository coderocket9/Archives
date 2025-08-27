#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
string s;
    getline(cin,s);
    getline(cin,s);
    stringstream ss;
    ss<<s;
    ll a;vector<ll>input;
    input.push_back(0);
    while(ss>>a)
    {
        input.push_back(a);
        if(ss.peek()==' ')
             ss.ignore();   
    }
    return 0;
    }
    //got all the input into vector
    