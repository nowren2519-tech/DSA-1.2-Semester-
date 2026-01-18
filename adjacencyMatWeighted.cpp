#include<iostream>
#include<vector>
using namespace std;
// undirected weighted
int main(){
  int Vertax;
  cout<<" Enter number of Vertax:";
  cin>>Vertax;

  int edges;
  cout<<"Enter number of Edges:";
  cin>> edges;
  vector<vector<int>> adjMat(Vertax, vector<int>(Vertax, 0));

  int u, v , weight;

  for(int i= 0; i< edges; i++){
    cout<<"Enter edge:";


    cin>> u>>v>> weight;
    adjMat[u][v] = weight;
    adjMat[v][u] = weight;

}

cout << "Adjacency Matrix is:"<< endl;
  for(int i =0; i<Vertax; i++){
    for(int j=0; j<Vertax; j++){
       cout<< adjMat[i][j]<<" ";
    }
    cout<<endl;
  }
}