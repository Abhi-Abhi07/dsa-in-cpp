// Problem link: https://leetcode.com/problems/minimum-average-difference/

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long x = 0;
        long long y = accumulate(begin(nums), end(nums),0LL);
        int n = nums.size();
        long long mini = LLONG_MAX;
        int idx = 0;
        for(int i=0; i<n-1; i++){
            x += nums[i];
            y -= nums[i];
            if(mini > abs((x/(i+1)) - (y/(n-i-1)))){
                mini = abs((x/(i+1)) - (y/(n-i-1)));
                idx = i;
            }
        }

        if(mini > ((x + nums[n-1])/n))
            return n-1;
            
        return idx;
    }
};