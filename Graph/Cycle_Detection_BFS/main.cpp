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

bool isCyclicBFS(int src, vector<bool> &visited)
{
    queue<pair<int,int>> q;
    q.push({src,-1});
    visited[src]=true;

    while(!q.empty())
    {
        int node=q.front().first;
        int parent=q.front().second;
        q.pop();

        for(auto nbr:l[node])
        {
            if(!visited[nbr])
            {
                q.push({nbr,node});
                visited[nbr]=true;
            }
            else if(nbr!=parent)
            {
                return true;
            }
        }
    }
    return false;
}

// For disconnected components
bool isCycle()
{
    vector<bool> visited(V,false);
    for(int i=0;i<V;i++)
    {
        if(!visited[i])
        {
            if(isCyclicBFS(i,visited))
            {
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
    g.isCycle()?cout<<"Cycle is present":cout<<"Cycle is not present";
    return 0;
}