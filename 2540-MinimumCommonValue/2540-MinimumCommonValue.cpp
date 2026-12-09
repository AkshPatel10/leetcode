// Last updated: 09/12/2026, 10:01:46
1class Solution {
2public:
3    int getCommon(vector<int>& nums1, vector<int>& nums2) {
4
5        int i = 0;
6        int j = 0;
7
8        while(i < nums1.size() && j < nums2.size()) {
9
10            if(nums1[i] == nums2[j]) {
11                return nums1[i];
12            }
13
14            else if(nums1[i] < nums2[j]) {
15                i++;
16            }
17
18            else {
19                j++;
20            }
21        }
22
23        return -1;
24    }
25};