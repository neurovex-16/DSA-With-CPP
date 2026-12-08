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

void dijsktra(int src, vector<list<Edge>>& g,int V){
        vector<int> dist(V, INT_MAX);
        dist[src] = 0;

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, src});

        while(!pq.empty()){
            int u = pq.top().second;
            pq.pop();

            for(Edge e: g[u]){

                // Edge Relaxation
                if(dist[u] + e.wt < dist[e.v]){
                    dist[e.v] = dist[u] + e.wt;
                    pq.push({dist[e.v], e.v});
                }
            }
        }

        cout << "Vertex Distance from Source" << endl;
        for(int i = 0; i < dist.size(); i++){
            cout << i << "\t\t" << dist[i] << endl;
        }
    }


int main(){
    int v=6;
    vector<list<Edge>> g(v);

    g[0].push_back(Edge(1, 2));
    g[0].push_back(Edge(2, 4));

    g[1].push_back(Edge(2, 1));
    g[1].push_back(Edge(3, 7));

    g[2].push_back(Edge(4, 3));

    g[3].push_back(Edge(5, 1));

    g[4].push_back(Edge(3, 2));
    g[4].push_back(Edge(5, 5));

    
    dijsktra(0, g, v);

    return 0;
}




// For platform submission and for undirrecrted graph, we can use the below code to add edges in both directions

class Solution {
public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        
        // Adjacency List
        vector<vector<pair<int, int>>> adj(V);

        for(auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        // Distance Array
        vector<int> dist(V, INT_MAX);
        dist[src] = 0;

        // Min Heap -> {distance, node}
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        pq.push({0, src});

        while(!pq.empty()) {

            int currDist = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            // Skip outdated entry
            if(currDist > dist[u]) {
                continue;
            }

            // Visit all neighbours
            for(auto &edge : adj[u]) {

                int v = edge.first;
                int wt = edge.second;

                // Edge Relaxation
                if(dist[u] + wt < dist[v]) {

                    dist[v] = dist[u] + wt;

                    pq.push({dist[v], v});
                }
            }
        }

        return dist;
    }
};