#include <iostream>
using namespace std;
#include <list>

class Graph{
    int V;
    list <int> *l;

    Graph(int V){
        this -> V = V;
        l = new list <int> [V];
    }

    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void print(){
        for(int i = 0; i < V; i++){
            cout << i << ": ";
            for
        }
    }
}

int main{
    Graph g(5);
    g.addEdge(0,1);
    g.addEdge(0,1);
     g.addEdge(0,1);
      g.addEdge(0,1);
       g.addEdge(0,1); 
}