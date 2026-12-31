class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
      int n = edges.size() + 1; 
        vector<int> indegree(n+1,0); 
        for(auto& vec : edges){
            int u=vec[0],v=vec[1];
            indegree[v]++; 
            indegree[u]++;
            if(indegree[v] > 1)return v;
            if(indegree[u] > 1)return u;   
        }
        return -1;    
    }
};