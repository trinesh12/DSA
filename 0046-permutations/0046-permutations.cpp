class Solution {
public:
    void permutations(vector<int>& nums, vector<int>& ds, vector<bool>& visited,
                      vector<vector<int>>& ans) {
        int n = nums.size();
        if (ds.size() == n) {
            ans.push_back(ds);
            return;
        }
        for (int i = 0; i < n; i++) {
            if (visited[i])
                continue;
            visited[i] = true;
            ds.push_back(nums[i]);
            permutations(nums, ds, visited, ans);
            ds.pop_back();
            visited[i] = false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> ds;
        vector<bool> visited(n, false);
        permutations(nums, ds, visited, ans);
        return ans;
    }
};