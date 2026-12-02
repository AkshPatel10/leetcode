// Last updated: 02/12/2026, 09:57:21
1class Solution {
2public:
3    int nthUglyNumber(int n) {
4        vector<int> ans(n);
5        ans[0] = 1;
6
7        int i2 = 0, i3 = 0, i5 = 0;
8
9        for(int i = 1; i < n; i++){
10            int a = ans[i2] * 2;
11            int b = ans[i3] * 3;
12            int c = ans[i5] * 5;
13
14            ans[i] = min({a,b,c});
15
16            if(ans[i] == a) i2++;
17            if(ans[i] == b) i3++;
18            if(ans[i] == c) i5++;
19        }
20
21        return ans[n-1];
22    }
23};