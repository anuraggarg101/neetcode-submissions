class Solution {
public:
    vector<int> partitionLabels(string s) {

        int n = s.length();
        vector<int> last_occur(26, 0);
        for(int i=0;i<n;i++) {
            last_occur[s[i] - 'a'] = i;    
        }
        
        int start = 0;
        int curr_last = 0;
        
        vector<int> res;

        for(int i=0;i<n;i++) {
            curr_last = max(curr_last, last_occur[s[i] - 'a']);
            if(i == curr_last) {
                res.push_back(i-start+1);
                start = i+1;
            }
        }
        
        return res;
    }
};
