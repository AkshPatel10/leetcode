// Last updated: 03/12/2026, 10:45:00
1class Solution {
2public:
3    long long minimumCost(int cost1, int cost2, int costBoth, int need1,
4                          int need2) {
5        long long opt1 = 1LL * need1 * cost1 + 1LL * need2 * cost2;
6
7        long long opt2 = 1LL * max(need1, need2) * costBoth;
8
9        int both = min(need1, need2);
10
11        long long opt3 = 1LL * both * costBoth +
12                            1LL * (need1 - both) * min(cost1, costBoth) +
13                            1LL *(need2 - both) * min(cost2, costBoth);
14
15        return min({opt1, opt2, opt3});
16    }
17};