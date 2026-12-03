// Last updated: 03/12/2026, 12:57:46
1class Solution {
2public:
3    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
4
5        unordered_set<string> st(words.begin(), words.end());
6        vector<string> ans;
7
8        for(string word : words) {
9
10            int n = word.size();
11
12            vector<int> dp(n + 1, -1);
13            dp[0] = 0;
14
15            for(int i = 1; i <= n; i++) {
16
17                for(int j = 0; j < i; j++) {
18
19                    string sub = word.substr(j, i - j);
20
21                    if(dp[j] != -1 && st.count(sub)) {
22                        dp[i] = max(dp[i], dp[j] + 1);
23                    }
24                }
25            }
26
27            if(dp[n] >= 2) {
28                ans.push_back(word);
29            }
30        }
31
32        return ans;
33    }
34};