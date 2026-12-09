// Last updated: 09/12/2026, 10:23:34
1class Solution {
2public:
3    int maximumCount(vector<int>& nums) {
4        int n = nums.size();
5
6        int right = n, left = 0;
7
8        while (left < right) {
9            int mid = left + (right - left) / 2;
10            if (nums[mid] < 0) {
11                left = mid + 1;
12            } else {
13                right = mid;
14            }
15        }
16        int neg = left;
17
18        left = 0;
19        right = n;
20
21        while (left < right) {
22            int mid = left + (right - left) / 2;
23
24            if (nums[mid] <= 0) {
25                left = mid + 1;
26            } else {
27                right = mid;
28            }
29        }
30
31        int pos = n - left;
32
33        return max(neg, pos);
34    }
35};