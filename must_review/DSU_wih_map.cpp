class Solution {
public:
    unordered_map<int, int> parents;
    unordered_map<int, int> sizes;
    int findParent(int a) {
        // if parent is same as child, it is the parent
        if (parents[a] == a) return a;
        int aPar = findParent(parents[a]);
        return parents[a] = aPar;
    }

    void doUnion(int a, int b) {
        int aPar = findParent(a);
        int bPar = findParent(b);
        if (aPar == bPar) return;
        // assign smaller parent as child to bigger parent
        if (sizes[aPar] > sizes[bPar]) {
            sizes[aPar] += sizes[bPar];
            parents[bPar] = aPar;
        } else {
            sizes[bPar] += sizes[aPar];
            parents[aPar] = bPar;
        }
    }
    int longestConsecutive(vector<int>& nums) {

        for (int i = 0 ; i < nums.size() ; i++) {

            // handle dups
            if (parents.find(nums[i]) != parents.end()) continue;

            // initilaize unique element
            parents[nums[i]] = nums[i];
            sizes[nums[i]] = 1;
            if (parents.find(nums[i] - 1) != parents.end()) 
                doUnion(nums[i], nums[i] - 1);
            if (parents.find(nums[i] + 1) != parents.end()) 
                doUnion(nums[i], nums[i] + 1);
        }

        int ans = 0;
        for (auto ele : sizes) {
            ans = max(ans, ele.second);
        }
        return ans;

    }
};