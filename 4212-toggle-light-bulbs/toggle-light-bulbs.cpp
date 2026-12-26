class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // from the array find the which bulbs has a odd freq;
        // o(nlong(n) or o(n) and o(n) space)
        // can we solve it in o(n) only with o(1) space
        sort(bulbs.begin(),bulbs.end());
        vector<int>ans;
        int count = 1;
        for(int i = 1 ; i < bulbs.size() ; i++){
            if(bulbs[i] == bulbs[i-1]){
                count++;
            }else{
                if (count%2) ans.push_back(bulbs[i-1]);
                count = 1;
            }
        }
        if(count&1)ans.push_back(bulbs.back());
        return ans;
    }
};