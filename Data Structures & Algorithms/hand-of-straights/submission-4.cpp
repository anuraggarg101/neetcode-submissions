class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();
        if(n % groupSize != 0) return false;

        map<int, int> freq{};
        for(auto &num:hand) {
            freq[num]++;
        }

        for(auto &card:freq) {
            int start = card.first;
            int count = card.second;

            if(count == 0) continue;

            for(int x=0; x<groupSize; x++) {
                auto it = freq.find(start + x);
                if(it == freq.end() or it->second < count) {
                    return false;
                }

                it->second -= count;
            }
        }
        return true;


    }
};
