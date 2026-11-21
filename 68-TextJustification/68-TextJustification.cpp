// Last updated: 21/11/2026, 15:02:05
1class Solution {
2public:
3    vector<string> fullJustify(vector<string>& words, int maxWidth) {
4        vector<string> ans;
5        int n = words.size();
6        int i = 0;
7
8        while(i < n) {
9            int j = i;
10            int letters = 0;
11
12            while(j < n && letters + words[j].size() + (j-i) <= maxWidth) {
13                letters += words[j].size();
14                j++;
15            }
16
17            int gaps = j - i - 1;
18            int spaces = maxWidth - letters;
19            string line;
20
21            if(j == n || gaps == 0) {
22                for(int k = i; k < j; k++) {
23                    line += words[k];
24                    if(k < j-1) line += " ";
25                }
26
27                line += string(maxWidth - line.size(), ' ');
28            }
29            else {
30                int each = spaces / gaps;
31                int extra = spaces % gaps;
32
33                for(int k = i; k < j; k++) {
34                    line += words[k];
35
36                    if(k < j-1) {
37                        line += string(each, ' ');
38
39                        if(extra > 0) {
40                            line += " ";
41                            extra--;
42                        }
43                    }
44                }
45            }
46
47            ans.push_back(line);
48            i = j;
49        }
50
51        return ans;
52    }
53};