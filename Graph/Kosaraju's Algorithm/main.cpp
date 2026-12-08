#include<iostream>
#include<stack>
#include<vector>
using namespace std;

class Graph{
public:
    vector<vector<int>>adj;
    int V;

    Graph(int V){
        this->V=V;
        adj.resize(V);
    }

    void addEdge(int u,int v){
        adj[u].push_back(v);
    }

    void topoSort(int curr,vector<bool>&visited,stack<int>&s){
        visited[curr]=true;
        for(auto neigh:adj[curr]){
            if(!visited[neigh]){
                topoSort(neigh,visited,s);
            }
        }
        s.push(curr);
    }

    void dfs(int curr,vector<bool>&visited,vector<vector<int>>&transpose){
        visited[curr]=true;
        cout<<curr<<" ";
        for(int neigh:transpose[curr]){
            if(!visited[neigh]){
                dfs(neigh,visited,transpose);
            }
        }
    }
    
    void kosaraju(){
        // step 1: Create a stack to store the order of vertices
        stack<int> s;
        vector<bool> visited(V, false);

        for(int i=0;i<V;i++){
            if(!visited[i]){
                topoSort(i,visited,s);
            }
        }

        // step 2: Create a transposed graph
        vector<vector<int>> transpose(V);
        for(int u=0;u<V;u++){
            visited[u] = false;
            for(int v:adj[u]){
                transpose[v].push_back(u);
            }
        }

        // step 3: Process vertices in order defined by the stack
        int sccCount = 0;
        cout << "Strongly Connected Components (SCCs):" << endl;
        while(!s.empty()){

            int curr = s.top();
            s.pop();
            if(!visited[curr]){
                sccCount++;
                cout << "SCC" << sccCount << ": ";
                dfs(curr, visited, transpose);
                cout << endl;
            }
        }

        cout << "Total SCCs: " << sccCount << endl;
    } 
};

int main(){
    Graph graph(5);
    graph.addEdge(0, 2);
    graph.addEdge(0,3);
    graph.addEdge(1,0);
    graph.addEdge(2,1);
    graph.addEdge(3,4);
    graph.kosaraju();
}
