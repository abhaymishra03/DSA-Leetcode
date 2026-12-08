class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int goal) {




        for(int i = 0 ; i < nums.size(); i++) {

            nums[i]=nums[i]%2;

        }

        
        int count = 0; 
        int sum = 0;

        

        unordered_map<int,int>mp;

        mp[0]++;

        for(int i = 0 ; i <nums.size(); i++) {

            sum+=nums[i];

            if(mp[sum-goal])
            count+=mp[sum-goal];


            mp[sum]++;


        }
        return count;
        


        
        
    }
};