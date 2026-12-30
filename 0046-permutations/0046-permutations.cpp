class Solution {
public:
    void backtrack(vector<int>& nums, vector<int>& current,
                   vector<vector<int>>& result, vector<bool>& freq) {
        // Base case: jab current permutation ka size nums ke barabar ho jaye
        if (current.size() == nums.size()) {
            result.push_back(current);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            // Agar ye number already use nahi hua hai tabhi aage badho
            if (!freq[i]) {
                freq[i] = true; // Choose the element (degree add karna)
                current.push_back(nums[i]);

                backtrack(nums, current, result, freq); // Explore next position

                current.pop_back(); // Backtrack: remove from current
                freq[i] = false; // Unmark the frequency (degree faad ke fekna)
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        vector<bool> freq(nums.size(), false);
        backtrack(nums, current, result, freq);
        return result;
    }
};