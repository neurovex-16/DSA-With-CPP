#include<iostream>
#include<vector>
using namespace std;

class DisjointSetUnion{
public:
    int n;
    vector<int> par, rank;

    DisjointSetUnion(int n){
        this->n = n;
        for(int i=0; i<n; i++){
            par.push_back(i);
            rank.push_back(0);
        }
    }

    void unionByRank(int a, int b){
        int parA = find(a);
        int parB = find(b);

        if(parA == parB) return;

        if(rank[parA] < rank[parB]){
            par[parA] = parB;
        }else if(rank[parB] < rank[parA]){
            par[parB] = parA;
        }else{
            par[parB] = parA;
            rank[parA]++;
        }
    }

    int find(int x){
        if(par[x] == x) return x;
        return par[x] = find(par[x]);
    }


    void getInfo(){
        for(int i=0; i<n; i++){
            cout << "Node: " << i << ", Parent: " << par[i] << ", Rank: " << rank[i] << endl;
        }
    }
};

int main(){
    DisjointSetUnion dsu(6);

    dsu.unionByRank(0, 2);
    cout << dsu.find(2) << endl;

    dsu.unionByRank(1, 3);
    dsu.unionByRank(2, 5);
    dsu.unionByRank(0, 3);
    cout << dsu.find(2) << endl;

    dsu.unionByRank(0, 4);

    dsu.getInfo();

    return 0;
}