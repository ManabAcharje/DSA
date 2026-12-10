class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int>mappings(1e6+1 , 0);
        for(int  i = operations.size() - 1 ; i >= 0 ; i--){
            auto &opt = operations[i];
            int u = opt[0];
            int v = opt[1];
            if(mappings[v] != 0){
                mappings[u] = mappings[v];
            }else{
                  mappings[u] = v;
           
            }
        }
        // for(auto opt : operations){
        //     cout<<opt[0]<<" "<<mappings[opt[0]]<<endl;
        // }
        for(int &num : nums){
            if(mappings[num]!=0){
                num = mappings[num];
            }
        }
        return nums;
    }
};