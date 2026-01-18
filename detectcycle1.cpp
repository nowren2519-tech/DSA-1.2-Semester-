#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;

class Graph{ // undirected graph in adjacency list
  int V;
  list<int>*l;
  public:
  Graph(int V){ // constructor
    this->V = V;
    l = new list<int>[V];

  }

    void addEdge(int u, int v){
    l[u].push_back(v);
    l[v].push_back(u); 
  }

  bool detectCycleHelper(int u, int parent, vector<bool>&vis){
    vis[u] = true;
    list<int>neigh = l[u];
    for(int v: neigh){
      if(!vis[v]){
        if(detectCycleHelper(v, u, vis)){
          return true;
        }
      }

      else if(v!= parent){
        return true;

      }
    }

    return false;
  }

  bool detectCycle(){
    vector<bool>vis(V, false);

    for(int i = 0; i<V; i++){
      if(!vis[i]){
        if(detectCycleHelper(i, -1, vis)){
          return true;
        }
      }
    }

    return false;
  }

};

  int main() {
   Graph g(5);
  g.addEdge(0,1);
  g.addEdge(0,2);
  g.addEdge(0,3);
  g.addEdge(1,2);
  g.addEdge(3,4);

  cout<< g.detectCycle()<< endl;
  return 0;
}

