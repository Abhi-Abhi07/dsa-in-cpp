// Problem link: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/

class Solution {
public:
    using ll = long long;
    vector<ll> dp;
    ll solve(int l,int n,vector<int> &nums, vector<int> &cost,int k){
        if(l >= n)    return 0;
        if(dp[l] != LLONG_MIN) return dp[l];

        ll ans = LLONG_MAX;
        ll prevCost = (l == 0) ? 0 : cost[l - 1];
        ll y = k * (cost[n - 1] - prevCost);
        for(int r = l; r<n; r++){
            ll x = nums[r] * (cost[r] - prevCost);
            ans = min(ans, x + y + solve(r+1,n,nums,cost,k));
        }
        return dp[l] = ans;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        for(int i=1; i<n; i++)
            nums[i] = nums[i] + nums[i-1];

        for(int i=1; i<n; i++)
            cost[i] = cost[i] + cost[i-1];

        dp.assign(n, LLONG_MIN);
        return solve(0,n,nums,cost,k);
    }
};