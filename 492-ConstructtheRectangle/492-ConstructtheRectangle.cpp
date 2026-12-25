// Last updated: 25/12/2026, 12:15:30
1class Solution {
2public:
3    vector<int> constructRectangle(int area) {
4        for (int W = sqrt(area); W >= 1; W--) {
5            if (area % W == 0) {
6                int L = area / W;
7                return {L,W};
8            }
9        }
10        return{};
11    }
12};