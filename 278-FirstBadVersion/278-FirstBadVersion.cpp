// Last updated: 01/01/2027, 11:36:10
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int l = 1, r = n;
8
9        while(l < r){
10            int mid = l + (r - l)/2;
11            if(isBadVersion(mid)){
12                r = mid;
13            }
14            else{
15                l = mid+1;
16            }
17        }
18        return l;
19    }
20};