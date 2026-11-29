Problem link: https://leetcode.com/problems/process-restricted-friend-requests/

class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int x){
        if(parent[x] == x)  return x;
        return parent[x] = find(parent[x]);
    }
    void unionByRank(int x,int y){
        int u = find(x);
        int v = find(y);
        if(u == v)  return;

        if(rank[u] > rank[v])
            parent[v] = u;
        else if(rank[u] < rank[v])
            parent[u] = v;
        else{
            parent[v] = u;
            rank[u]++;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.assign(n,0);
        for(int i=0; i<n; i++)
            parent[i] = i;

        vector<bool> res;
        for(vector<int> &request: requests){
            int rootU = find(request[0]);
            int rootV = find(request[1]);

            bool canBeFriend = true;
            if(rootU != rootV){
                for(vector<int> &r: restrictions){
                    int rootX = find(r[0]);
                    int rootY = find(r[1]);
                    if((rootU == rootX && rootV == rootY) || (rootV == rootX && rootU == rootY)){
                        canBeFriend = false;
                        break;
                    }
                }
            }

            if(canBeFriend)
                unionByRank(request[0],request[1]);

            res.push_back(canBeFriend);
        }
        return res;
    }
};