class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int>freq(26);
        int distinct = 0;
        for(auto ch : s){
            freq[ch-'a']++;
            if(freq[ch-'a'] == 1){
                distinct++;
            }
        }
        sort(freq.begin(),freq.end());
        int idx = 0;
        int ans = 0;
        while(distinct>k){
            if(idx<26 && freq[idx]>0){
                ans+=freq[idx];
                distinct--;
            }
            idx++;
        }
        return ans;


    }
};