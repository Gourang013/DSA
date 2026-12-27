class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freqByNum;
        vector<pair<int, int>> freqNumPairs;

        for (int num : nums) {
            freqByNum[num]++;
        }

        freqNumPairs.reserve(freqByNum.size());
        for (auto& [num, freq] : freqByNum) {
            freqNumPairs.push_back({freq, num});
        }

        sort(freqNumPairs.begin(), freqNumPairs.end());

        vector<int> topK;
        topK.reserve(k);
        int collected = 0;
        int n1=freqNumPairs.size();
        for (int i = n1- 1; i >= 0; i--) {
            if (collected == k) {
                break;
            }
            topK.push_back(freqNumPairs[i].second);
            collected++;
        }

        return topK;
    }
};