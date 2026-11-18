// Last updated: 18/11/2026, 13:22:58
1class Solution {
2public:
3    int missingNumber(vector<int>& nums) {
4        sort(nums.begin(), nums.end());
5
6        for (int i = 0; i < nums.size(); i++) {
7            if (nums[i] != i)
8                return i;
9        }
10        return nums.size();
11    }
12};