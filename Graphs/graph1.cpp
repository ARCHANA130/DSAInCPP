#include <iostream>
#include <unordered_map>
#include <list>
using namespace std;

template<typename T>
class graph{
    public:
    unordered_map<T,list<T>>adj;

    void addEdge(T u, T v, bool direction){
        //direction-0 undirected
        //direction-1 directed
        adj[u].push_back(v);
        if(direction==0){
            adj[v].push_back(u);
        }
    }
    void printGraph(){
        for(auto i:adj){
            cout<<i.first<<"->";
            for(auto j:i.second){
                cout<<j<<",";
            }cout<<endl;
        }
    }

};



int main(){
   
   int n;
   cout<<"Enter no. of nodes:"<<endl;
   cin>>n;
   
   int m;
   cout<<"Enter no. of edges"<<endl;
   cin>>m;


   graph<char> g;
   for(int i=0;i<m;i++){
    char u,v;
    cin>>u>>v;
    g.addEdge(u,v,0);
   }

   g.printGraph();



return 0;
}