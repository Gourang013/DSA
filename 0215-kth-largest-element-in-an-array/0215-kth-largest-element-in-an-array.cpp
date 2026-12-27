class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        map<int, int> freq;
        for (int x : nums) {
            freq[x]++;
        }
        int target = nums.size() - k + 1;
        for (auto& [val, count] : freq) {
            target -= count;
            if (target <= 0){
                return val;
            }
        }
        return -1;
    }
};