// Last updated: 14/12/2026, 23:07:07
1
2class Solution {
3public:
4    int firstOccurrence(vector<int>& nums, int target) {
5        int left = 0, right = nums.size() - 1;
6        int ans = -1;
7
8        while(left <= right) {
9            int mid = left + (right - left) / 2;
10
11            if(nums[mid] == target) {
12                ans = mid;
13                right = mid - 1; 
14            }
15            else if(nums[mid] < target) {
16                left = mid + 1;
17            }
18            else {
19                right = mid - 1;
20            }
21        }
22
23        return ans;
24    }
25
26    int lastOccurrence(vector<int>& nums, int target) {
27        int left = 0, right = nums.size() - 1;
28        int ans = -1;
29
30        while(left <= right) {
31            int mid = left + (right - left) / 2;
32
33            if(nums[mid] == target) {
34                ans = mid;
35                left = mid + 1; 
36            }
37            else if(nums[mid] < target) {
38                left = mid + 1;
39            }
40            else {
41                right = mid - 1;
42            }
43        }
44
45        return ans;
46    }
47
48    vector<int> searchRange(vector<int>& nums, int target) {
49        int first = firstOccurrence(nums, target);
50        int last = lastOccurrence(nums, target);
51
52        return {first, last};
53    }
54};
55