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
        if(intervals.size() == 0) return 0;

        sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval &b) {return a.start < b.start;});
        priority_queue<int, vector<int>, greater<int>> pq{};

        for(auto &interval:intervals) {
            if(!pq.empty() and pq.top() <= interval.start) {
                pq.pop();
            }
            pq.push(interval.end);
        }
        return pq.size();

    }
};
