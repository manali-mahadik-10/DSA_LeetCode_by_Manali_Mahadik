class Solution {
public:
    void solve(int start, int n, int k, vector<int>& temp,
               vector<vector<int>>& result) {
        // Base case: agar temp ka size k ho gaya, toh answer mil gaya
        if (temp.size() == k) {
            result.push_back(temp);
            return;
        }

        // Choice loop: start se lekar n tak explore karo
        for (int i = start; i <= n; i++) {
            temp.push_back(i);                // Choice lo
            solve(i + 1, n, k, temp, result); // Aage jao
            temp.pop_back();                  // Backtrack (undo choice)
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> result;
        vector<int> temp;
        solve(1, n, k, temp, result);
        return result;
    }
};