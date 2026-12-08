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
}

// Cycle detection using DFS
bool dfs_helper(int node, vector<bool> &visited, vector<bool> &stack)
{
    visited[node] = true;
    stack[node] = true;

    for (int nbr : l[node])
    {
        if (!visited[nbr])
        {
            if (dfs_helper(nbr, visited, stack))
                return true;
        }
        else if (stack[nbr])
        {
            return true; // Cycle detected
        }
    }

    stack[node] = false; // Backtrack
    return false;
}

// Disconnected or multiple cycles
bool contains_cycle()
{
    vector<bool> visited(V, false);
    vector<bool> stack(V, false);

    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            if (dfs_helper(i, visited, stack))
                return true;
        }
    }
    return false;
}
};

int main()
{
    Graph g(4);
    g.addEdge(1,0);
    g.addEdge(0,2);
    g.addEdge(0,3);
    g.addEdge(2,3);
    g.addEdge(3,0);
    if (g.contains_cycle()) {
        cout << "Graph contains a cycle" << endl;
    } else {
        cout << "Graph does not contain a cycle" << endl;
    }
    return 0;
}