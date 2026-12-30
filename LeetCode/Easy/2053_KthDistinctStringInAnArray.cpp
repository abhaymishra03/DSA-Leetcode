/**
 * Problem Link : https://leetcode.com/problems/kth-distinct-string-in-an-array/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string,int>mp;

        for(auto& s : arr)
        mp[s]++;


        for(int i = 0 ; i < arr.size(); i++) {

            if(mp[arr[i]]==1) {
                k--;

                if(k == 0)
                return arr[i];
            }
        }



        return "";
        
    }
};
