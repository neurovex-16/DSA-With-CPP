#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

class Graph {
public:
    vector<vector<int>> adj;
    int V;

    int time;
    vector<int> dt, low;

    Graph(int V) {
        this->V = V;
        adj.resize(V);
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void dfs(int u, int parU, set<int>& cp) {

        dt[u] = low[u] = ++time;

        int children = 0;

        for (int i = 0; i < adj[u].size(); i++) {

            int v = adj[u][i];

            // v is an unvisited child
            if (dt[v] == -1) {

                children++;

                dfs(v, u, cp);

                low[u] = min(low[u], low[v]);

                // u is not root
                if (parU != -1 && low[v] >= dt[u]) {
                    cp.insert(u);
                }
            }

            // Back edge
            else if (v != parU) {
                low[u] = min(low[u], dt[v]);
            }
        }

        // u is root
        if (parU == -1 && children > 1) {
            cp.insert(u);
        }
    }

    int articulationPoints() {

        time = 0;

        // assign() resets the whole vector
        dt.assign(V, -1);
        low.assign(V, -1);

        set<int> criticalPoints;

        for (int i = 0; i < V; i++) {

            if (dt[i] == -1) {
                dfs(i, -1, criticalPoints);
            }
        }

        for (auto val : criticalPoints) {
            cout << val << " ";
        }

        return criticalPoints.size();
    }
};

int main() {

    Graph graph(6);

    graph.addEdge(1, 0);
    graph.addEdge(1, 2);
    graph.addEdge(4, 3);
    graph.addEdge(4, 5);
    graph.addEdge(4, 1);

    cout << "Articulation points: ";
    int count = graph.articulationPoints();

    cout << "\nNumber of articulation points: "
         << count << endl;

    return 0;
}