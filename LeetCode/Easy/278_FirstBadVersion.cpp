/**
 * Problem Link : https://leetcode.com/problems/first-bad-version/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {


        int st = 0 , end = n;
        int ans = n;



        while(st <= end) {

            int mid = st +(end - st)/2;


            if(isBadVersion(mid)) {
            ans = mid;
            end = mid -1;

            } else 
            st=mid+1;
        }
        return ans;
    }
};
