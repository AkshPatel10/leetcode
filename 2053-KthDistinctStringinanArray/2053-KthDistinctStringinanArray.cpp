// Last updated: 30/12/2026, 08:34:25
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4        unordered_map<string, int> strFreq;
5
6        for(string s : arr){
7            strFreq[s]++;
8        }
9
10        int count = 0;
11
12        for(string s : arr){
13            if(strFreq[s] == 1){
14                count++;
15
16                if(count == k){
17                    return s;
18                }
19            }
20        }
21
22        return "";
23    }
24};