class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());
        int n = queries.size();
        vector<pair<int, int>> sorted_queries(n);
        for(int i=0;i<n;i++) {
            sorted_queries[i] = {queries[i], i};
        }
        sort(sorted_queries.begin(), sorted_queries.end());


        vector<int> res(n, -1);

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq{};
        
        int i = 0;
        for(auto [q, idx]:sorted_queries) {
            
            // add all intervals that have started
            while(i < intervals.size() and intervals[i][0] <= q) {
                auto &interval = intervals[i];
                int length = interval[1] - interval[0] + 1;
                pq.push({length, interval[1]});
                i++;
            }

            // remove expired intervals
            while(!pq.empty() and pq.top().second < q) {
                pq.pop();
            }

            if(!pq.empty()) {
                res[idx] = pq.top().first;
            }

        }
        return res;
        
    }
};
