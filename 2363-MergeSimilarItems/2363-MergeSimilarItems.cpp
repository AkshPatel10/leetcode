// Last updated: 29/11/2026, 10:40:42
1class Solution {
2public:
3    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
4        map<int, int> mp;
5
6        for(auto i : items1) {
7            mp[i[0]] += i[1];
8        }
9
10        for(auto i : items2) {
11            mp[i[0]] += i[1];
12        }
13
14        vector<vector<int>> ans;
15
16        for(auto i : mp) {
17            ans.push_back({i.first, i.second});
18        }
19
20        return ans;
21    }
22};