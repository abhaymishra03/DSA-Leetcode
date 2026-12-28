/**
 * Problem Link : https://leetcode.com/problems/intersection-of-two-arrays-ii/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {


        unordered_map<int,int>mp;


        for(int val : nums1) {
            mp[val]++;
        }
        vector<int>ans;


        for(int val : nums2) {

            if(mp.find(val)!=mp.end()) {

                ans.push_back(val);

                mp[val]--;

                if(mp[val]==0)
                mp.erase(val);
            }

        }

        return ans;


        
    }
};
