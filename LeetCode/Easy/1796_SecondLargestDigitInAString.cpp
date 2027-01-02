/**
 * Problem Link : https://leetcode.com/problems/second-largest-digit-in-a-string/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondHighest(string s) {

        int maxi = INT_MIN;
        int smax = INT_MIN;

        for (char ch : s) {

            if (ch >= '0' && ch <= '9') {

                int val = ch - '0';

                if (val > maxi) {
                    smax = maxi;
                    maxi = val;
                }
                else if (val > smax && val < maxi) {
                    smax = val;
                }
            }
        }

        return smax == INT_MIN ? -1 : smax;
    }
};
