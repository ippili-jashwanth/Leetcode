class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& prerequisites) {

       vector<vector<int>> adj(n);
       for(auto edge : prerequisites)
        {
         int course = edge[0];
         int prerequisite = edge[1];
         adj[prerequisite].push_back(course);
        }
        vector<int>indegree(n,0);
      for(int i = 0; i < n; i++)
       {
          for(int neighbour : adj[i]) 
          {
            indegree[neighbour]++;
          }
      }
      queue<int>q;
      for(int i = 0 ; i < n ; i++)
        {
           if(indegree[i]==0)q.push(i);
        }
    //   vector<bool>visited(n);
    int count = 0;

    while(!q.empty())
     {
    int node = q.front();
    q.pop();
    count++;
    for(int neighbour : adj[node])
     {

        indegree[neighbour]--;

        if(indegree[neighbour] == 0)
         {
            q.push(neighbour);
        }
      } }
     
    return count == n;

}
    
};