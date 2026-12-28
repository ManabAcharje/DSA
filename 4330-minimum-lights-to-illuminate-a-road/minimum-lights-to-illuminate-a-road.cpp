class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<long long >diff_arr(n+1,0);
        for(int i = 0; i < n ;i++){
            int v  = lights[i];
            int l = max(0,i-v);
            int r = min(n-1,i+v);

            diff_arr[r+1] -= v;
            diff_arr[l] += v;


        }
        for(int i = 0;  i < n;i++){
            if(i>0){
                diff_arr[i] +=  diff_arr[i-1];
            }
        }
        int req = 0;
        int count = 0;
        for(int i = 0; i< n; i++){
            if(diff_arr[i]==0){
                count++;
            }else{
                req+=(count+2)/3;
                count = 0;
            }
        }
        req+=(count+2)/3;
        
        return req;
    }
};