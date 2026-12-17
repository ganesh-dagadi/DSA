class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(), 1);
        long long currL = 1;
        long long currR = 1;
        for (int i = 0 ; i < nums.size() ; i++) {
            // first we update the left side
            ans[i] *= currL;
            currL *= nums[i];
            //first we update from right side
            ans[nums.size() - i - 1] *= currR;
            currR *= nums[nums.size() - i - 1];

            // as it loops, when left reaches right end it multiplies the left component
            // vice versa for right to left
        }
        return ans;
    }
};