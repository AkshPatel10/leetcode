// Last updated: 11/12/2026, 13:15:49
1class Solution {
2public:
3    int findMirrorException(vector<int>& nums) {
4         unordered_set<int> st(nums.begin(), nums.end());
5
6        for(int num : nums) {
7
8            int temp = num;
9            int rev = 0;
10
11            while(temp > 0) {
12                rev = rev * 10 + temp % 10;
13                temp /= 10;
14            }
15
16            if(st.find(rev) == st.end()) {
17                return num;
18            }
19        }
20
21        return -1;
22    }
23};