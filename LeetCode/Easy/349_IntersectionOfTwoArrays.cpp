/**
 * Problem Link : https://leetcode.com/problems/intersection-of-two-arrays/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {


        unordered_set<int>s;

        s.insert(nums1.begin(),nums1.end());

        vector<int>ans;



        for(int val : nums2) {
            if(s.find(val)!=s.end()) {
                ans.push_back(val);

                s.erase(val);
            }
        }
return ans;
        
    }
};
