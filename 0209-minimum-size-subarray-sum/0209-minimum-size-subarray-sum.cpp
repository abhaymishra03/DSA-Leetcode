class Solution {
public:
    int minSubArrayLen(int k, vector<int>& nums) {



        
        int curr = 0;


        int left = 0;

        int sz = INT_MAX;


        for(int right = 0 ; right < nums.size(); right++) {

            curr+=nums[right];

            while(curr >= k) {

                sz=min(sz,right-left+1);
                curr-=nums[left];
                left++;


            }
        }
        return sz == INT_MAX?0:sz;
        
    }
};