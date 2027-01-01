// Last updated: 01/01/2027, 12:02:56
1class Solution {
2public:
3    int minDeletion(string s, int k) {
4        unordered_map<char, int> freq;
5
6        for(char c : s){
7            freq[c]++;
8        }
9
10        vector<int> charFreqs;
11
12        for(auto it : freq){
13            charFreqs.push_back(it.second);
14        }
15
16        sort(charFreqs.begin(), charFreqs.end());
17        
18        if(charFreqs.size() <= k) return 0;
19        
20        int count = 0;
21
22        for(int i = 0; i < charFreqs.size()-k; i++){
23            count += charFreqs[i];
24        }
25        return count;
26    }
27};