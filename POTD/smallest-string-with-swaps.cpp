// Problem link: https://leetcode.com/problems/smallest-string-with-swaps/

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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        parent.resize(n);
        rank.assign(n,0);
        for(int i=0; i<n; i++)
            parent[i] = i;

        for(vector<int> &p: pairs)
            unionByRank(p[0], p[1]);

        unordered_map<int, vector<int>> mp;
        for(int i=0; i<n; i++){
            int root = find(i);
            mp[root].push_back(i);
        }

        for(auto &[i, indices]: mp){
            string str = "";
            for(int &idx: indices)
                str += s[idx];

            sort(str.begin(), str.end());
            for(int k=0; k<str.length(); k++)
                s[indices[k]] = str[k];   
        }
        return s;
    }
};