// Problem link: https://leetcode.com/problems/valid-arrangement-of-pairs/

class Solution {
public:
    void dfs(int node, unordered_map<int, vector<int>>& adj, vector<int>& path) {
        auto& neighbors = adj[node];
        while (!neighbors.empty()) {
            int next = neighbors.back();
            neighbors.pop_back(); 
            dfs(next, adj, path);
        }
        path.push_back(node);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> inDegree, outDegree;
        for(vector<int> &pair: pairs){
            int u = pair[0];
            int v = pair[1];

            adj[u].push_back(v);
            outDegree[u]++;
            inDegree[v]++;
        }

        int startNode = 1;
        for(auto &[node,_]: adj){
            if(outDegree[node] - inDegree[node] == 1){
                startNode = node;
                break;
            }
        }

        vector<int> path;
        dfs(startNode,adj,path);
        
        int n = path.size();
        for(int i=n-1; i>0; i--)
            pairs[n-i-1] = {path[i],path[i-1]};
        
        return pairs;
    }
};