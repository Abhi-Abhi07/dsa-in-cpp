// Problem link: https://leetcode.com/problems/sum-of-subarray-ranges/

class Solution {
public:
    using ll = long long;
    ll sumOfSubarrMini(vector<int>& nums){
        int n = nums.size();
        vector<int> nextSmallerElementToLeft(n,-1);
        stack<int> s;
        for(int i=n-1; i>=0; --i){
            while(!s.empty() && nums[s.top()] >= nums[i]){
                nextSmallerElementToLeft[s.top()] = i;
                s.pop();
            }
            s.push(i);
        }

        s = stack<int>();
        vector<int> nextSmallerElementToRight(n,n);
        for(int i=0; i<n; i++){
            while(!s.empty() && nums[s.top()] > nums[i]){
                nextSmallerElementToRight[s.top()] = i;
                s.pop();
            }
            s.push(i);
        }

        ll sum = 0;
        for(int i=0; i<n; ++i)
            sum += (1LL  * nums[i] * (nextSmallerElementToRight[i]-i) * (i-nextSmallerElementToLeft[i]));

        return sum;
    }

    ll sumOfSubarrMaxi(vector<int>& nums){
        int n = nums.size();
        vector<int> nextGreaterElementToLeft(n,-1);
        stack<int> s;
        for(int i=n-1; i>=0; --i){
            while(!s.empty() && nums[s.top()] <= nums[i]){
                nextGreaterElementToLeft[s.top()] = i;
                s.pop();
            }
            s.push(i);
        }

        s = stack<int>();
        vector<int> nextGreaterElementToRight(n,n);
        for(int i=0; i<n; ++i){
            while(!s.empty() && nums[s.top()] < nums[i]){
                nextGreaterElementToRight[s.top()] = i;
                s.pop();
            }
            s.push(i);
        }

        ll sum = 0;
        for(int i=0; i<n; i++)
            sum += (1LL * (nextGreaterElementToRight[i]-i) * (i-nextGreaterElementToLeft[i])) * nums[i];

        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        return sumOfSubarrMaxi(nums) - sumOfSubarrMini(nums);
    }
};