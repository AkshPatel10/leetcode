// Last updated: 24/11/2026, 09:58:37
1class Solution {
2public:
3    int maxLength(vector<int>& nums) {
4        int n = nums.size();
5        int ans = 0;
6
7        for (int i = 0; i < n; i++) {
8            long long prod = 1;
9            long long lc = 1, gc = 0;
10
11            for (int j = i; j < n; j++) {
12                prod *= nums[j];
13                if (prod > 25200) break;  
14
15                gc = gcd(gc, (long long)nums[j]);
16                lc = lcm(lc, (long long)nums[j]);
17
18                if (prod == lc * gc) {
19                    ans = max(ans, j - i + 1);
20                }
21            }
22        }
23        return ans;
24    }
25};