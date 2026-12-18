// Problem link: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int i = 0;
        while(i<n){
            int cnt = 1;
            // 1. Expand through the current non-decreasing segment until a drop (nums[i] > nums[i+1])
            while(i+1 < n && nums[i] <= nums[i+1]){
                i++;
                cnt++;
            }

            if(i+1 == n){
                ans = max(ans,cnt);
                break;
            }

            // 2. Option A: Replace the element after the drop (nums[i+1] = nums[i]) and extend right
            int value = nums[i+1];
            nums[i+1] = nums[i];

            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1]){
                j++;
                cnt++;
            }

            ans = max(ans,cnt);
            i++;
            nums[i] = value; // Restore before testing Option B

            // 3. Option B: Replace the element before the drop (nums[i-1] = nums[i]) and expand both ways
            value = nums[i-1];
            nums[i-1] = nums[i];

            j = i;
            cnt = 1;
            while(j-1 >= 0 && nums[j-1] <= nums[j]){
                cnt++;
                j--;
            }

            j = i;
            while(j+1 < n && nums[j] <= nums[j+1]){
                j++;
                cnt++;
            }

            nums[i-1] = value; // 4. Restore nums[i-1] so subsequent drops don't reuse this replacement
            ans = max(ans,cnt);
        }
        return ans;
    }
};