class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> m; // required, index

        
        for (int i = 0 ; i < nums.size() ; i++) {
            // if the difference needed is equal to this element,
            // return the {index of where we needed diff, this index}
            if (m.find(nums[i]) != m.end()) return {m[nums[i]], i}; 

            // store the difference needed if we take this element in future  
            m[target - nums[i]] = i;
        }
        return {};
    }
};