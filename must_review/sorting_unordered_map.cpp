class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        // unordered map cant be sorted, so we use vector to store it and custom comparator using 
        // lambda function to sort
        vector<pair<int, int>> store(freq.begin(), freq.end());
        sort(store.begin(), store.end(), [](const pair<int, int>& a, const pair<int, int>& b){
            return a.second > b.second;
        });
        vector<int> ans;
        for (auto ele : store) {
            ans.push_back(ele.first);
            k--;
            if (!k) break;
        }
        return ans;
    }
};