class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        // maintain prefix and suff diff
        int n = nums.size();
        vector<pair<int, int>> pref(n), suff(n);
        pref[0] = {INT_MAX, 1}; // storing diff and len
        suff[n - 1] = {INT_MAX, 1};
        for (int i = 1; i < n; i++) {
            int curr_diff = nums[i] - nums[i - 1];
            auto& [diff, len] = pref[i - 1];
            if (diff == curr_diff || diff == INT_MAX) {
                pref[i] = {curr_diff, len + 1};
            } else {
                pref[i] = {curr_diff, 2};
            }
        }
        for (int i = n - 2; i >= 0; i--) {
            int curr_diff = nums[i + 1] - nums[i];
            auto& [diff, len] = suff[i + 1];
            if (diff == INT_MAX || diff == curr_diff) {
                suff[i] = {curr_diff, len + 1};
            } else {
                suff[i] = {curr_diff, 2};
            }
        }

        // for(int i = 0; i < n; i++){
        //     auto [diff,len] = pref[i];
        //     cout<<diff<<'\t'<<len<<'\t';
        // }
        // cout<<endl;
        // for(int i = 0; i < n; i++){
        //     auto [diff,len] = suff[i];
        //     cout<<diff<<'\t'<<len<<'\t';
        // }
        int max_len = 3;

        for (int i = 0; i < n; i++) {
            auto[left_diff,left_len] = (i>0 ? pref[i-1] :std::pair {INT_MAX,0});
            auto[right_diff,right_len] = (i+1<n ? suff[i+1] : std:: pair{INT_MAX,0});

            int curr_len = max(left_len + 1 , right_len + 1);
           if(i > 0 &&  i + 1 < n){
            long long span = (long long )nums[i+1] - nums[i-1];
            if(left_diff == right_diff && span == 2LL * left_diff){
                curr_len = max(curr_len ,left_len + right_len + 1);
            }
            if(left_diff != INT_MAX && span == 2LL*left_diff){
                curr_len = max(curr_len ,left_len + 2); 
            }
            if(right_diff != INT_MAX && span == 2LL*right_diff){
                curr_len = max(curr_len ,right_len + 2); 
            }
           }
            max_len = max(max_len, curr_len);
        }

        return max_len;
    }
};