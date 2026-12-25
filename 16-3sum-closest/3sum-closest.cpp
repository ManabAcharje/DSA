class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        // n is small (500)*(500)*(500);
        int sum = nums[0] + nums[1] + nums[2];
        for(int i = 0; i + 2 < n ;i++){
            for(int j = i +1 ; j + 1 < n;j++){
                for(int k = j + 1 ; k < n ;k++){
                    int curr_sum = nums[i] + nums[j] + nums[k];
                    if(abs(target - curr_sum)  < abs(target - sum)){
                        sum = curr_sum;
                    }
                }

            }
        }
        return sum;
    }
};