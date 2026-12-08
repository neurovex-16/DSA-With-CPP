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


void topological_sort()
{
    // Calculate indegree of all nodes
    vector<int> indegree(V,0);
    for(int i=0;i<V;i++)
    {
        for(auto nbr:l[i])
        {
            indegree[nbr]++;
        }
    }

    queue<int> q;
    for(int i=0;i<V;i++)
    {
        if(indegree[i]==0)
        {
            q.push(i);
        }
    }

    while(!q.empty())
    {
        int node=q.front();
        cout<<node<<" ";
        q.pop();

        for(auto nbr:l[node])
        {
            indegree[nbr]--;
            if(indegree[nbr]==0)
            {
                q.push(nbr);
            }
        }
    }

}
};

int main()
{
    Graph g(6);
    g.addEdge(3,1);
    g.addEdge(2,3);
    g.addEdge(4,0);
    g.addEdge(4,1);
    g.addEdge(5,0);
    g.addEdge(5,2);
    g.topological_sort();
}