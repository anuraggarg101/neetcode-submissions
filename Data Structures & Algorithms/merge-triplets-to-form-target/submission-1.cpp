class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<int> max_triplet = {0,0,0};
        for(auto &triplet:triplets) {
            if(triplet[0] > target[0] or triplet[1] > target[1] or triplet[2] > target[2]) continue;
            max_triplet[0] = max(max_triplet[0], triplet[0]);
            max_triplet[1] = max(max_triplet[1], triplet[1]);
            max_triplet[2] = max(max_triplet[2], triplet[2]);
        }
        return max_triplet == target;

    }
};
