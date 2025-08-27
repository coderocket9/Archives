#include<bits/stdc++.h>
using namespace std;

class Graph{
int V;
list<int>*edges;
public:
Graph(int v,list<int>*edges){
    this->V=v;
    this->edges=edges;
}
void addEdges(int u,int v){
    cout<<"hi"<<endl;
edges[u].push_back(v);
edges[v].push_back(u);
}
void printGraph(){
   // int k=0;
   cout<<"hi"<<endl;
    for(auto i:edges)
       {
           for(auto j:*i)
           {
               cout<<i<<"->"<<*j<<" ";
           }
           cout<<endl;
       }
}

};
int main()
{
    int v;
   // cin>>v;
    list<int>edges[3];

    Graph g(3,edges);
    //cout<<"L"<<endl;
    g.addEdges(0,1);
    g.addEdges(0,2);
    g.addEdges(1,2);
    g.printGraph();
    return 0;

}