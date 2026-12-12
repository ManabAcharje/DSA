class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long ans = 1;

        int i = 0;
        int n = nums.size();
        int j = n -1 ;
        int count = 2;
        while(count && i<=j){
            if(abs(nums[i]) > abs(nums[j])){
                ans*=(long long)nums[i];
                i++;
                count--;

            }else{
                ans*=(long long)nums[j];
                j--;
                count--;
            }
        }
        ans = abs(ans);
        ans*=(long long)1e5;
        return ans;
    }
};