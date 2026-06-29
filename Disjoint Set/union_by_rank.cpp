#include <bits/stdc++.h>
using namespace std;
class DisjointSet{
    vector<int> parent, rank;

public:
    DisjointSet(int n)
    {
        parent.resize(n+1);
        rank.resize(n+1);
        for (int i = 0; i < n+1; i++)
        {
            parent[i] = i;
            rank[i] = 0;
        }
    }

    int find_parent(int u)
    {
        if (parent[u] == u)
        {
            return u;
        }
        return parent[u] = find_parent(parent[u]);
    }

    void unionByRank(int u, int v)
    {
        int ulp_u = find_parent(u);
        int ulp_v = find_parent(v);
        if (rank[ulp_v] > rank[ulp_u])
        {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u])
        {
            parent[ulp_v] = ulp_u;
        }
        else if (rank[ulp_v] == rank[ulp_u])
        {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
    void printparent(){
        int n=parent.size();
        for(int i=1;i<n;i++){
            cout<<parent[i]<<" ";
        }
    }
};

int main(){
    DisjointSet ds(7);
    ds.unionByRank(1,2);
    ds.unionByRank(2,3);
    ds.printparent();
    cout<<"\n";
    ds.unionByRank(4,5);
    ds.unionByRank(6,7);
    ds.unionByRank(5,6);
    ds.unionByRank(3,7);
    int u=ds.find_parent(2);
    int v=ds.find_parent(7);
    if(u==v){
        cout<<"single component with parent "<<u;
    }
    else{
        cout<<"diffrent components with parent "<<u<<" and "<<v;
    }
}