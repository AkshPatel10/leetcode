// Last updated: 06/12/2026, 11:11:14
1
2class Solution {
3public:
4    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
5        unordered_map<int, vector<int>> adj;
6        unordered_map<int, int> degree;
7
8        for(auto &p : pairs) {
9            adj[p[0]].push_back(p[1]);
10            degree[p[0]]++;
11            degree[p[1]]--;
12        }
13
14        int start = pairs[0][0];
15
16        for(auto &it : degree) {
17            if(it.second == 1) {
18                start = it.first;
19                break;
20            }
21        }
22
23        vector<int> st;
24        vector<int> path;
25
26        st.push_back(start);
27
28        while(!st.empty()) {
29            int u = st.back();
30
31            if(!adj[u].empty()) {
32                int v = adj[u].back();
33                adj[u].pop_back();
34                st.push_back(v);
35            }
36            else {
37                path.push_back(u);
38                st.pop_back();
39            }
40        }
41
42        reverse(path.begin(), path.end());
43
44        vector<vector<int>> ans;
45
46        for(int i = 0; i + 1 < path.size(); i++) {
47            ans.push_back({path[i], path[i + 1]});
48        }
49
50        return ans;
51    }
52};
53