/**
 * Problem Link : https://leetcode.com/problems/traffic-signal-color/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string trafficSignal(int timer) {



        if(timer <= 90 && timer >30 )
        return "Red";
        else if (timer == 30)
        return "Orange";
        else if (timer == 0)
        return "Green";


        return "Invalid";




        
    }
};
