#include<iostream>
#include<list>
#include<queue>
#include<utility>
#include<climits>
#include<vector>

using namespace std;

class Edge{
    public:
    int v;
    int wt;

    Edge(int v, int wt){
        this->v = v;
        this->wt = wt;
    }

};

void bellmanFord(int src, vector<list<Edge>> &g, int V){
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    for(int i=0; i<V-1; i++){
        for(int u=0; u<V; u++){
            for(auto edge: g[u]){
                if(dist[u] != INT_MAX && dist[u] + edge.wt < dist[edge.v]){
                    dist[edge.v] = dist[u] + edge.wt;
                }
            }
        }
    }

    for(int j=0; j<V; j++){
        for(auto edge: g[j]){
            if(dist[j] != INT_MAX && dist[j] + edge.wt < dist[edge.v]){
                cout<<"Negative weight cycle detected!"<<endl;
                return;
            }
        }
    }

    cout<<"Vertex Distance from Source"<<endl;
    for(int i=0; i<V; i++){
        cout<<i<<"\t\t"<<dist[i]<<endl;
    }
}



int main(){
    int V=5;
    vector<list<Edge>> g(V);

    g[0].push_back(Edge(1, 2));
    g[0].push_back(Edge(2, 4));

    g[1].push_back(Edge(4,-1));
    g[1].push_back(Edge(2,-4));

    g[2].push_back(Edge(3,2));

    g[3].push_back(Edge(4, 1));


    bellmanFord(0,g,V);

    return 0;
}