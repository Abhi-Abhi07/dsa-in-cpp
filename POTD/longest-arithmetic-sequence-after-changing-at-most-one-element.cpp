// Problem link: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int ans = 1;

        // pass 1: left to right
        int i = 0;
        while(i+1 < n){
            int cnt = 1;
            int diff = nums[i+1] - nums[i];

            while(i+1 < n && diff == nums[i+1] - nums[i]){
                i++;
                cnt++;
            }

            if(i+1 == n){
                ans = max(ans, cnt);
                break;
            }

            int expected = nums[i] + diff;
            int j = i + 1;
            cnt++;
            while(j+1 < n && diff == nums[j+1] - expected){
                expected = nums[j+1];
                j++;
                cnt++;
            }

            ans = max(ans, cnt);
        }

        // pass 2: right to left
        i = n-1;
        while(i > 0){
            int cnt = 1;
            int diff = nums[i] - nums[i-1];

            while(i > 0 && diff == nums[i] - nums[i-1]){
                i--;
                cnt++;
            }

            if(i == 0){
                ans = max(ans, cnt);
                break;
            }


            int expected = nums[i] - diff;
            int j = i - 1;
            cnt++;
            while(j > 0 && diff == expected - nums[j-1]){
                expected = nums[j-1];
                j--;
                cnt++;
            }

            ans = max(ans, cnt);
        }
        return ans;
    }
};