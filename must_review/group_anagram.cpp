class Solution {
public:
    // use the sorted string (common among all anagrams) as the key
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> m; // key, ans
        for (string str : strs) {
            string real = str;
            sort(str.begin(), str.end());
            m[str].push_back(real);
        }
        vector<vector<string>> ans;
        for (auto ele : m) {
            ans.push_back(ele.second);
        }
        return ans;
    }
};