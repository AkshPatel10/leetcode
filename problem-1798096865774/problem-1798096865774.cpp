// Last updated: 24/12/2026, 12:51:05
1class Solution {
2public:
3    bool isPowerOfTwo(int n) {
4        if(n<=0){
5            return false;
6        }
7
8        while(n>1){
9            if(n%2==0){
10                n /= 2;
11            }
12            else{
13                return false;
14            }
15        }
16        return true;
17    }
18};