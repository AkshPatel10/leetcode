// Last updated: 10/12/2026, 10:24:15
1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums,
4                            vector<vector<int>>& operations) {
5        unordered_map<int, int> mp;
6
7        for (int i = 0; i < nums.size(); i++) {
8            mp[nums[i]] = i;
9        }
10        for (int i = 0; i < operations.size(); i++) {
11
12            int oldValue = operations[i][0];
13            int newValue = operations[i][1];
14
15            int idx = mp[oldValue];
16
17            nums[idx] = newValue;
18
19            mp.erase(oldValue);
20            mp[newValue] = idx;
21        }
22
23        return nums;
24    }
25};