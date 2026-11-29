class Solution {
public:
    bool checkValidString(string s) {
        int min_open = 0;
        int max_open = 0;

        for(int i=0;i<s.length();i++) {
            if(s[i] == '(') {
                min_open++;
                max_open++;
            } else if (s[i] == ')') {
                min_open--;
                max_open--;
            } else {
                min_open--;
                max_open++;
            }
            min_open = max(0, min_open);
            if(max_open < 0) {
                return false;
            }
        }
        return min_open == 0;
    }
};
