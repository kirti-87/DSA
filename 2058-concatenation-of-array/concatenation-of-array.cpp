class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans(2*nums.size());

        for (int i=0; i<nums.size(); i++) {
            ans[i] = ans[i+nums.size()]= nums[i]; //copying each element at 2 positions
        }
        return ans;
    }
};