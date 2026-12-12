class Solution {
public:
    int minOperations(vector<int>& nums, int x) {

        int totalSum = 0;

        for(int val : nums)
            totalSum += val;

        int target = totalSum - x;

        if(target < 0)
            return -1;

        int l = 0;
        int sum = 0;
        int maxLen = -1;

        for(int r = 0; r < nums.size(); r++) {

            sum += nums[r];

            while(l <= r && sum > target) {
                sum -= nums[l];
                l++;
            }

            if(sum == target) {
                maxLen = max(maxLen, r-l+1);
            }
        }

        if(maxLen == -1)
            return -1;

        return nums.size() - maxLen;
    }
};