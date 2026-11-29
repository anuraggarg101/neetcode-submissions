/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        
        int n = intervals.size();
        vector<int>starts(n);
        vector<int> ends(n);

        int i = 0;
        for(const auto &interval:intervals) {
            starts[i] = interval.start;
            ends[i] = interval.end;
            i++;
        }
        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());

        int overlaps = 0;
        int res = 0;

        i = 0;
        int j = 0;
        while(i < n and j < n) {
            if(starts[i] < ends[j]) {
                overlaps++;
                i++;
            } else {
                overlaps--;
                j++;
            }

            res = max(res, overlaps);
        }
        return res;
    }
};
