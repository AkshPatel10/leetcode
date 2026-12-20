// Last updated: 20/12/2026, 14:13:36
1class Solution {
2public:
3    long long subArrayRanges(vector<int>& nums) {
4        long long sum = 0;
5        for(int i = 0; i < nums.size(); i++){
6            int minimum = nums[i], maximum = nums[i];
7            
8            for(int j = i; j < nums.size(); j++){
9                minimum = min(minimum, nums[j]);
10                maximum = max(maximum, nums[j]);
11
12                sum += maximum - minimum;
13            }
14        }
15        return sum;
16    }
17};