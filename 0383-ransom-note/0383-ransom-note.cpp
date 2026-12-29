class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        unordered_map<int,int>mp;


        for(char ch : magazine) 
        mp[ch]++;



        for(char ch : ransomNote) {
            mp[ch]--;

            if(mp[ch]<0)
            return false;
        }


        return true;
        
    }
};