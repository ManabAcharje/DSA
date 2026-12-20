class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        int prev = nums[0];
        int prev_idx = 0;
        for(int i = 1 ; i < n ;i++){
            if(nums[i] == nums[prev_idx])continue;
            else{
                long long len  = (i - prev_idx );
               ans += len* (len + 1)/2;
                prev = nums[i];
                prev_idx = i;
            }
        }
    
         long long len  = ( n - prev_idx);
              ans += len * (len + 1)/2; 
        return ans;
    }
};