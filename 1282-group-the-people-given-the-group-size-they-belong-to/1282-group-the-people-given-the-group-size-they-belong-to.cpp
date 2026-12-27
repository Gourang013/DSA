class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        int n = groupSizes.size();
        vector<vector<int>> buckets(n + 1);
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            int g = groupSizes[i];
            buckets[g].push_back(i);

            if (buckets[g].size() == g) {
                ans.push_back(move(buckets[g]));
                buckets[g].clear();
            }
        }

        return ans;
    }
};