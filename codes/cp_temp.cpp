#include<bits/stdc++.h>
using namespace std;

#define v vector
#define l list
#define m map
#define s set
#define um unordered_map
#define us unordered_set
#define pq priority_queue
#define ll long long
class solution
{
    public:
bool operator()(auto a,auto b)
{
    return a<b;
}
};
int main()
{
    /*ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    int input,output;
    v<int>i1;
    cin>>s;
    stringstream ss(s);
    // continus , stream
    while(ss>>input)
    {
        if(ss.peek()==',')
           ss.ignore();
        i1.push_back(input);
    }
    //contins space stream
     while(ss>>input)
    {
        if(input==' ')
           continue;
        i1.push_back(input);
    }
    //one after other
    int t;
    cin>>t;
    while(t--)
    {
        cin>>input;
    }
    int *temp=new int[10];
    
    temp[0]=1;
    for(int i=0;i<10;i++)
    cout<<temp[i]<<" ";
*/
vector<int>vec{5,2,1};
solution s;
sort(vec.begin(),vec.end(),s);
    return 0;
}