// Last updated: 07/12/2026, 16:18:10
1class Solution {
2public:
3    int minimumBuckets(string hamsters) {
4        int n = hamsters.size();
5        int count = 0;
6
7        for(int i = 0; i < n; i++) {
8
9            if(hamsters[i] == 'H') {
10
11                // already fed by left bucket
12                if(i > 0 && hamsters[i - 1] == 'B') {
13                    continue;
14                }
15
16                // place bucket on right
17                else if(i < n - 1 && hamsters[i + 1] == '.') {
18                    hamsters[i + 1] = 'B';
19                    count++;
20                }
21
22                // place bucket on left
23                else if(i > 0 && hamsters[i - 1] == '.') {
24                    hamsters[i - 1] = 'B';
25                    count++;
26                }
27
28                // no place for bucket
29                else {
30                    return -1;
31                }
32            }
33        }
34
35        return count;
36    }
37};