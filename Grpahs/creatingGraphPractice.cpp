#include<iostream>
#include<unordered_map>
#include<list>
using namespace std;

class graph{
    public:
    unordered_map<int, list<int>> adj;

    void addEdge(int u, int v, bool direction){
        adj[u].push_back(v);
        if(direction==0){
            adj[v].push_back(u);
        }
    }
    void printList(){
        for(auto i: adj){
            cout<<i.first<<"->";
            for(auto j: i.second){
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }
};

int main(){
    int n;
    cout<<"Enter number of vertices: ";
    cin>>n;

    int m;
    cout<<"Enter number of edges: ";
    cin>>m;

    graph g;

    for(int  i=0; i<m; i++){
       int u,v;
       cin>>u>>v;

      //creating undrirected graph
       g.addEdge(u, v, 0);

    }
    g.printList();
    return 0;

}