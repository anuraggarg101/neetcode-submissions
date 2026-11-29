class Solution {
private:
    static bool myComp(const vector<int>& a, const vector<int>& b) {
        return a[1] < b[1];
    }

public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), myComp);

        int n = intervals.size();
        int keep = 0;
        int last_end = INT_MIN;

        for(const auto &interval:intervals) {
            if(interval[0] >= last_end) {
                keep++;
                last_end = interval[1];
            }
        }
        return n - keep;
    }
};
