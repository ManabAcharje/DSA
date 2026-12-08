class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        // vector<int>pref(n,0);
        vector<long long > suff(n, 0);

        // pref[0] = nums[0];
        suff[n - 1] = nums[n - 1];

        for (int i = 1; i < n; i++) {
            suff[n - i - 1] = suff[n - i] + nums[n-i-1];

        }
        // for(int i = 0 ; i< n ;i++){
        //     cout<<suff[i]<<"\t";
        // }
        int min_diff = INT_MAX;
        int idx = -1;
        long long  pref = 0;
        for (int i = 0; i < n; i++) {
            pref += nums[i];
            int pref_avg = pref / (i + 1);
            int suff_avg = ((i + 1 < n) ?suff[i + 1]/(n - i - 1) : 0) ;
            int curr_diff = abs(pref_avg - suff_avg);
            // cout<<pref_avg<<" "<<suff_avg<<endl;
            if(curr_diff < min_diff){
                min_diff = curr_diff;
                idx = i;
            }
        }
        return idx;
    }
};