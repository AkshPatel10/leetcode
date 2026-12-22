// Last updated: 22/12/2026, 13:13:25
1
2class Solution {
3public:
4    void solve(vector<int>& nums, int i,
5               vector<vector<int>>& ans,
6               vector<int>& temp) {
7        if(i == nums.size()) {
8            ans.push_back(temp);
9            return;
10        }
11
12        // include current elem
13        temp.push_back(nums[i]);
14        solve(nums, i + 1, ans, temp);
15
16        // backtrack
17        temp.pop_back();
18
19        // exclude current elem
20        solve(nums, i + 1, ans, temp);
21    }
22
23    vector<vector<int>> subsets(vector<int>& nums) {
24        vector<vector<int>> ans;
25        vector<int> temp;
26
27        solve(nums, 0, ans, temp);
28        return ans;
29    }
30};
31