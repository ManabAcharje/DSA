class Solution {
public:
    int maxProduct(vector<string>& words) {
        vector<vector<bool>>freq(words.size(),vector<bool>(26,false));
        for(int i = 0 ; i< words.size() ; i++)
        {
            for(auto ch : words[i]){
                freq[i][ch - 'a'] = true;
            }
        }

        int ans = 0;
        for(int i = 0; i < words.size(); i++){
            for(int j = i + 1 ; j < words.size() ; j++){
                bool pos = true;
                for(int ch = 0; ch <=25 ;ch++){
                    if(freq[i][ch]  && freq[j][ch]){
                        pos = false;
                        break;
                    }
                }
                if(pos){
                    ans = max(ans ,(int) words[i].size() * (int) words[j].size());
                }
            }
        }
        return ans;
    }
};