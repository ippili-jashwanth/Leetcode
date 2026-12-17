class Solution {
public:
    void dfs(int node,vector<vector<int>>& adj , vector<int>&v)
    {
        
        v[node]=1;
        for(int ne : adj[node] )
        {
            if(v[ne]==0) dfs(ne,adj,v);
        }

    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int>v(n, 0);
        vector<vector<int>>adj(n);
        for(int i = 0 ; i < n ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(isConnected[i][j]==1)
                {
                    adj[i].push_back(j);
                }
            }
        }
        int c=0;
         for(int i = 0; i < n; i++) {

            if(v[i] == 0) {
                c++;
                dfs(i, adj, v);
            }
        }

        
        return c;

    }
};