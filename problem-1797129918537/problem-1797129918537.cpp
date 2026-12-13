// Last updated: 13/12/2026, 08:15:18
1class Solution {
2public:
3    long long countPairs(vector<int>& nums, int d) {
4        int sameSumCount[100] = {0};
5        vector<int> digitSum;
6        long long ans = 0;
7
8        for(int j = 0; j < nums.size(); j++){
9            int sum = 0;
10            for(int num = nums[j]; num >0; num /= 10){
11                sum+=num%10;
12            }
13            digitSum.push_back(sum);
14
15            if(j - d >= 0){
16                sameSumCount[digitSum[j-d]]++;
17            }
18            ans+=sameSumCount[sum];
19        }
20        return ans;
21    }
22};