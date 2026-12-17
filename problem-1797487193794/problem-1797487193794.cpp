// Last updated: 17/12/2026, 11:29:53
1class Solution {
2public:
3    int smallestAbsent(vector<int>& nums) {
4        long long sum = 0;
5        unordered_set<int> st(nums.begin(), nums.end());
6
7        for (int n : nums) sum += n;
8
9        long long avg = sum / (long long)nums.size();
10        int ans = max(1LL, avg + 1);
11
12        while (st.count(ans)) ans++;
13
14        return ans;
15    }
16};