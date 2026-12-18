class Solution {
public:
    int n ;
    vector<long long > pref;
    vector<int>cost;
    long long  dp[1001];
    long long  k;
    long long  solve(int l){
        if(l>=n)return 0;
        if(dp[l] != -1)return dp[l];
        long long min_cost = LLONG_MAX;
        for(int r = l ; r < n ; r++){
            long long subCost = cost[r] - (l>0? cost[l-1]: 0);

            long long suffCost = cost[n-1] - (l > 0 ? cost[l-1]:0);
            long long temp = pref[r] * subCost + k*suffCost + solve(r + 1);
            min_cost = min(temp,min_cost);
        }
        return dp[l] = min_cost;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
         n = nums.size();
         this->k =(long long) k;
         this->cost = cost;
        pref.resize(n);
        pref[0] = nums[0];
        for(int i = 1; i< n; i++){
            pref[i] = pref[i-1] + nums[i];
            this->cost[i] += this->cost[i-1];
        }
        memset(dp,-1,sizeof(dp));
    
        return solve(0);
    }
};