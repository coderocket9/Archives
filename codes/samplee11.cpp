#include<sstream>
#include<bits/stdc++.h>
using namespace std;
class itr
{
    public:
void operator ()(int i)
{
cout<<i<<" "<<":";
}

};
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    vector<int>in;
    int i;
    cin>>s;
    stringstream ss;
    ss<<s;
    while(ss>>i)
    {
        in.push_back(i);
        if(ss.peek()==',')
         ss.ignore();
    }
    for_each(in.begin(),in.end(),itr());

    return 0;
}

