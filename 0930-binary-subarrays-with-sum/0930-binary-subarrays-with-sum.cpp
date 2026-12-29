class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        int ans = 0;

        for (int target : {goal, goal - 1}) {
            if (target < 0){
                continue;
            }

            int left = 0, sum = 0, count = 0;
            for (int right = 0; right < n; right++) {
                sum += nums[right];
                while (left <= right && sum > target) {
                    sum -= nums[left];
                    left++;
                }
                count += (right - left + 1);
            }

            if (target == goal){
                ans += count;
            }
            else{
                ans -= count;
            }
        }

        return ans;
    }
};