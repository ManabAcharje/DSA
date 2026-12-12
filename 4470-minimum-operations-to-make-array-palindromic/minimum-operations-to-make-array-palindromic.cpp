class Solution {
public:
    unordered_map<int, vector<int>> adj;
    int dfs(int node , unordered_map<int,bool>&visited){
        visited[node] = true;
        int count = 1;
        for(int ngbr : adj[node]){
            if(!visited.contains(ngbr)){
                count+=dfs(ngbr,visited);
            }
        }
        return count ;
    }
    int minOperations(vector<int>& nums) {
        /*
            group the numbers
            for each group ->group size() -1  will be added

        */
        int n = nums.size();
        int i = 0;
        int j = n - 1;
        while(i < j) {
            int u = nums[i];
            int v = nums[j];

            if (u != v) {
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
            i++;
            j--;
        }
        unordered_map<int,bool>visited;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (!visited.contains(nums[i])) {
                int grp_sz = dfs(nums[i],visited);
                ans += (grp_sz-1);
            }
        }
        return ans;
    }
};