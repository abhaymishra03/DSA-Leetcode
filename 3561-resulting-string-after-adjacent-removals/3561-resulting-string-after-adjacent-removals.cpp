class Solution {
public:
    string resultingString(string str) {

        stack<char> s;

        for (char ch : str) {

            if (!s.empty()) {
                if (abs((int)ch - (int)s.top()) == 1 ||
                    abs((int)ch - (int)s.top()) == 25) {
                    s.pop();
                    continue;
                }
            }

            s.push(ch);
        }

        str = "";

        while (!s.empty()) {
            str += s.top();
            s.pop();
        }

        reverse(str.begin(), str.end());

        return str;
    }
};