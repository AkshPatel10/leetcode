// Last updated: 19/11/2026, 10:55:26
1class Solution {
2public:
3    double findMaxAverage(vector<int>& nums, int k) {
4        int sum = 0;
5
6        for (int i = 0; i < k; i++) {
7            sum += nums[i];
8        }
9
10        int maxSum = sum;
11
12        for(int i = k; i < nums.size(); i++){
13            sum += nums[i];
14            sum -= nums[i-k];
15
16            maxSum = max(maxSum, sum);
17        }
18
19        return (double)maxSum/k;
20    }
21};