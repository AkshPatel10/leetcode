// Last updated: 13/12/2026, 08:08:46
1class Solution {
2public:
3    int longestGoodSubsequence(vector<int>& nums) {
4        int total = nums.size();
5
6        vector<int> bestEnd(total,1);
7        int ans = 1;
8
9        for(int i = 0; i < total; i++){
10            for(int j = 0; j < i ; j++){
11                int gap = i -j;
12
13                bool primeGap = true;
14                if(gap < 2){
15                    primeGap = false;
16                }
17                else{
18                    for(int d =2; d*d <= gap; d++){
19                        if(gap %d == 0){
20                            primeGap = false;
21                            break;
22                        }
23                    }
24                }
25                if(primeGap){
26                    bestEnd[i] = max(bestEnd[i], bestEnd[j]+1);
27                }
28            }
29            ans = max(ans, bestEnd[i]);
30        }
31        return ans;
32    }
33};