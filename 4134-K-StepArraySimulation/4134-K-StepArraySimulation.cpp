// Last updated: 06/12/2026, 11:26:30
1class Solution {
2public:
3    vector<int> simulateArray(vector<int>& nums, int k) {
4
5        int n = nums.size();
6        vector<int> updated = nums;
7
8        for (int step = 0; step < k; step++) {
9
10            updated = nums;
11
12            for (int i = 0; i < n; i++) {
13                if (i > 0 && nums[i] > nums[i - 1]) {
14                    updated[i]++;
15                }
16
17                if (i < n - 1 && nums[i] <= nums[i + 1]) {
18                    updated[i]--;
19                }
20            }
21
22            nums = updated;
23        }
24
25        return updated;
26    }
27};