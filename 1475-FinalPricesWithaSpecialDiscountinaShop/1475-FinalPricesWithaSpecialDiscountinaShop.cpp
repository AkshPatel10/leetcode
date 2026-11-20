// Last updated: 20/11/2026, 11:11:30
1class Solution {
2public:
3    vector<int> finalPrices(vector<int>& prices) {
4        int n = prices.size();
5        vector<int> ans = prices;
6
7        for(int i = 0; i < n; i++){
8            for(int j = i+1; j < n; j++){
9                if(prices[j] <= prices[i]){
10                    ans[i] -= prices[j];
11                    break;
12                }
13            }
14        }
15        return ans;
16    }
17};