class Solution {
public:
    int findMaxLength(vector<int>& nums) {



        unordered_map<int,int>mp;

        int maxLen = 0, currSum = 0;



        for(int i = 0; i < nums.size(); i++) {

            nums[i]?currSum++:currSum--;


            if(mp.find(currSum)!=mp.end()){
                maxLen=max(maxLen,i-mp[currSum]);

            }else
            mp[currSum]=i;


            if(currSum == 0) 
            maxLen = i+1;

        }



        return maxLen;
        
    }
};