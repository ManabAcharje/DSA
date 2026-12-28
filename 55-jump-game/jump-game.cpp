class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n , 0);
        vector<int> pref(n+1,0);
        pref[n-1] = 1;
        dp[n - 1] = 1; 

        for (int i = n - 2; i >= 0; i--) {
            int r = min(n - 1, i + nums[i]);
           

            dp[i] = (pref[i+1] - pref[r+1]) > 0;
            pref[i] = pref[i+1] + dp[i];
    
        }
        return dp[0];
    }

};
// 3 2 1 0 4
// dp[4] = t;
// dp[3] = or of prev
// or = dp[4] and dp[3] = false;
// 7 3 2 1 0 0 2 0 3
// 0 1 2 3 4 5 6 7 8
// maintaining or
// is possile
// t f f f f f t f t
// is ther any position before from wher it is possible

// we can jump upto 7 position
// dp[0] = dp()
