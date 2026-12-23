#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
    vector<int> dijkstra(int V, vector<vector<int>> adj[], int S){
        set<pair<int,int>> st;

        vector<int> dist(V,INT_MAX);

        st.insert({0,S});
        dist[S] = 0;

        while(!st.empty()){
            auto it = *(st.begin());
            int node = it.second;
            int dis = it.first;
            st.erase(it);

            for(auto it : adj[node]){
                int adjNode  = it[0];
                int edgeWeight = it[1];

                if(dis + edgeWeight < dist[adjNode]){
                    if(dist[adjNode] != INT_MAX)
                        st.erase({dist[adjNode], adjNode});

                    dist[adjNode] = dis + edgeWeight;
                    st.insert({dist[adjNode], adjNode});
                }
            }
        }
        return dist;
    }
};