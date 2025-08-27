#include<bits/stdc++.h>
using namespace std;
struct node
{
int val;
struct node* ptr;
};
int main()
{
    vector<struct node*>vec(5,nullptr);
    for(int i=0;i<5;i++)
    {
         node* temp=new node();
         temp->val=1;
         if(vec[i]==nullptr)
         vec[i]=temp;
    }
    for(auto i:vec)
    {
        cout<<i->val<<endl;
    }
    return 0;
}