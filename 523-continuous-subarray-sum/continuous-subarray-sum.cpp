class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();       

        unordered_map<int,int>mp;

        int idx = 0;
        for(int &num : nums){
            // cout<<"____________________________________"<<endl;
            if(idx > 0){
                num += nums[idx-1];
            }
            // cout<<num<<endl;
            int mod = num % k;
            if(mod == 0 && idx>=1)return true; 
            // cout<<mod<<endl;
            if(mp.contains(mod)){
                // cout<<"true"<<endl;
                cout<<mp[mod] - idx<<endl;
            }
            if(mp.contains(mod) && (( idx - mp[mod] ) >=2)){
                return true;
            }
            if(!mp.contains(mod)){
                // cout<<"pushed "<<mod<<"\n";
                mp[mod] = idx;
            }
            idx++;
            // cout<<"_________________"<<endl;
        }
        return false;
        


    }
};