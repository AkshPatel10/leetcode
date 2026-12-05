// Last updated: 05/12/2026, 10:23:42
1class Solution {
2public:
3    string resultingString(string s) {
4        string ans = "";
5
6        for(char c : s){
7            if(!ans.empty() &&
8            (abs(ans.back() - c) == 1 || abs(ans.back() - c) == 25)){
9                ans.pop_back();
10            }
11            else{
12                ans.push_back(c);
13            }
14        }
15
16        return ans;
17    }
18};