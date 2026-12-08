#include<iostream>
#include<vector>
#include<list>
#include<queue>
using namespace std;
class Graph{
    int V;
    list<int> *l; // dynamic array(int *arr)

public:
Graph(int V){
  this->V=V;  
  // Initialize
  l=new list<int>[V];
}

void addEdge(int u,int v)
{
   l[u].push_back(v);
   l[v].push_back(u);

}

// Modified DFS to detect cycle in an undirected graph
bool isCyclicHelper(int node, vector<bool>& visited, int parent) {
    visited[node] = true;

    for (int neighbor : l[node]) {
        if (!visited[neighbor]) {
            if (isCyclicHelper(neighbor, visited, node)) {
                return true;
            }
        } else if (neighbor != parent) {
            return true; // Cycle detected
        }
    }
    return false;
}

    bool isCyclic() {
        vector<bool> visited(V, false);
        // Check all components
        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                if (isCyclicHelper(i, visited, -1)) {
                    return true;
                }
            }
        }
        return false;
    }

};

int main()
{
    Graph g(5);
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(0,3);
    g.addEdge(1,2);
    g.addEdge(3,4);
    if (g.isCyclic()) {
        cout << "Graph contains a cycle" << endl;
    } else {
        cout << "Graph does not contain a cycle" << endl;
    }
    return 0;
}