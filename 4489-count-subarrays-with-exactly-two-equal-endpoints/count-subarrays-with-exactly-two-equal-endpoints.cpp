class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,vector<int>>mp;
        int n = nums.size();
        int ans = 0;
        for(int i  = 0 ; i < n ;i++){
            mp[nums[i]].push_back(i);
           
        
        }
        for(auto it : mp){
            ans += (it.second.size() - 1);
        }
        return ans;
    }
};