class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int> freq;
        freq.reserve(n);

        for(int i=0;i<n;i++){
            freq[nums[i]]++;
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(freq[nums[i]]==2){
                ans.push_back(nums[i]);
                freq[nums[i]]--;
            }
        }
        return ans;
    }
};