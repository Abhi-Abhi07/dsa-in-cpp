// Problem link: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/

class Solution {
    vector<int> prereq;
    vector<int> dp;
    int n;

    int solve(int mask, vector<int>& score) {
        // Base case: all n bits are set (all nodes placed)
        if (mask == (1 << n) - 1) 
            return 0;

        if (dp[mask] != -1) 
            return dp[mask];

        int pos = __builtin_popcount(mask) + 1;
        int max_profit = 0;
        for (int u = 0; u < n; u++) {
            // 1. u is not visited AND 2. all prerequisites of u are in mask
            if (!(mask & (1 << u)) && (mask & prereq[u]) == prereq[u]) {
                int curr_profit = score[u] * pos + solve(mask | (1 << u), score);
                max_profit = max(max_profit, curr_profit);
            }
        }

        return dp[mask] = max_profit;
    }

public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this->n = n;
        prereq.assign(n, 0);
        dp.assign(1 << n, -1);

        for (auto& e : edges) 
            prereq[e[1]] |= (1 << e[0]);

        return solve(0, score);
    }
};