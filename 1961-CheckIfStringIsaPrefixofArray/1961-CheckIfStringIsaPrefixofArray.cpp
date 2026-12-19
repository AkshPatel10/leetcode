// Last updated: 19/12/2026, 11:24:32
1class Solution {
2public:
3    bool isPrefixString(string s, vector<string>& words) {
4        string merged = "";
5
6        for(string word : words){
7            merged += word;
8
9            if(merged == s)
10                return true;
11
12            if(merged.size() > s.size())
13                return false;
14        }
15        return false;
16    }
17};