#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Edge{
public:
    int u,v,wt;

    Edge(int u,int v,int wt){
        this->u=u;
        this->v=v;
        this->wt=wt;
    }
    // Custom Comparator function to sort edges based on weight
    bool operator<(const Edge& other) const {
        return this->wt < other.wt;
    }
};

class Graph{
public:
    int v;
    vector<Edge> edges;
    vector<int> par,rank;


    Graph(int v){
        this->v=v;
        for(int i=0;i<v;i++){
            par.push_back(i);
            rank.push_back(0);
        }
    }

    void addEdge(int u,int v,int wt){
        edges.push_back(Edge(u,v,wt));
    }

    int find(int x){
        if(par[x]==x) return x;
        return par[x]=find(par[x]);
    }

    void unionByRank(int a,int b){
        int parA=find(a);
        int parB=find(b);

        if (parA==parB) return;

        if(rank[parA]<rank[parB]){
            par[parA]=parB;
        }else if(rank[parA]>rank[parB]){
            par[parB]=parA;
        }else{
            par[parB]=parA;
            rank[parA]++;
        }
    }

    void Kruskal(){
        sort(edges.begin(),edges.end());
        int mstCost=0;

        for(auto edge:edges){
            if(find(edge.u)!=find(edge.v)){
                mstCost += edge.wt;
                unionByRank(edge.u,edge.v);
            }
        }

        cout<<"Minimum Spanning Tree Cost: "<<mstCost<<"\n";
    }

};


int main() {
        Graph graph(4);

        graph.addEdge(0, 1, 10);
        graph.addEdge(0, 2, 6);
        graph.addEdge(0, 3, 5);
        graph.addEdge(1, 3, 15);
        graph.addEdge(2, 3, 4);

        graph.Kruskal();
}