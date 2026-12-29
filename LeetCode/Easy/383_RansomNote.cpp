/**
 * Problem Link : https://leetcode.com/problems/ransom-note/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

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
