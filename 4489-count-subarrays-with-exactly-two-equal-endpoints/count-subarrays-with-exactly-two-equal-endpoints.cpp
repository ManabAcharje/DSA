class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int>mp;
        int n = nums.size();
        int ans = 0;
        for(auto num : nums){
            if(mp.contains(num)){
                ans++;

            }else{
                mp.insert(num);
            }
           
        
        }
      
        return ans;
    }
};