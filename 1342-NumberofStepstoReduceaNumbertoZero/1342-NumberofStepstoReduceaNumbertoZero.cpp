// Last updated: 23/12/2026, 10:59:18
1class Solution {
2public:
3    int numberOfSteps(int num) {
4        int steps = 0;
5
6        while(num!=0){
7            if(num%2==0){
8                num /= 2;
9            }
10            else{
11                num--;
12            }
13            steps++;
14        }
15
16        return steps;
17    }
18};