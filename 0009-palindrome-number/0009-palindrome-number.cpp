class Solution {
public:
    bool isPalindrome(int num) {
        if (num < 0) {
            return false;
        }

        int rem, temp = num;
        double rev = 0;

        while (num != 0) {
            rem=num%10;
            rev=rev*10+rem;
            num/=10;
            
        }

        return temp == rev;
    }
};
