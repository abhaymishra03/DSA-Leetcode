class Solution {
public:
    bool isAnagram(string s, string t) {


        if(t.size()>s.size())return false;

        unordered_map<char,int>mp;


        for(char ch : t)
        mp[ch]++;


        for(char ch : s) {


                mp[ch]--;

                if(mp[ch]==0)
                mp.erase(ch);
            
        }

        return mp.size()==0;
        
    }
};