class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {



        unordered_map<int,bool>mp;


        for(int val : bulbs)
        mp[val]=!mp[val];




        vector<int>ans;


        for(auto& it : mp){

            if(it.second)
            ans.push_back(it.first);
        }


        sort(ans.begin(),ans.end());
        return ans;
        
    }
};