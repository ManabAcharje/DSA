class Solution {
public:
    unordered_map<string, int> cache;
    int get(int l , int r, string &s, vector<vector<bool>>&freq,vector<vector<bool>>&rev_freq){
        int n = s.size();
        
        for(int i = 0; i < n-1; i++){
            int left_count = 0;
            int right_count = 0;
            for(int ch = l; ch<=r; ch++){
                if(freq[i][ch]){
                    left_count++;
                }
                if(rev_freq[i+1][ch]){
                    right_count++;
                }
            }
            if(left_count == right_count)return i;
        }
        return -1;

        
    }

    vector<int> balancedSplits(string s, vector<string>& queries) {
        /*
         i = 0 to n -1
         count freq freq of all 6
        */
        int n =
            s.size() ; 
            vector<vector<bool>> freq(n, vector<bool>(26, false));
        vector<vector<bool>> rev_freq(n, vector<bool>(26, false));

        freq[0][s[0] - 'a'] = true;
        rev_freq[n - 1][s[n - 1] - 'a'] = true;

        for (int i = 1; i < n; i++) {
            freq[i][s[i] - 'a'] = true;
            for (int ch = 0; ch < 26; ch++) {
                freq[i][ch] = freq[i - 1][ch] | freq[i][ch];
            }
        }
        for (int i = n - 2; i >= 0; i--) {
            rev_freq[i][s[i] - 'a'] = true;
            for (int ch = 0; ch < 26; ch++) {
                rev_freq[i][ch] = rev_freq[i + 1][ch] | rev_freq[i][ch];
            }
        }
        vector<int> ans;
        for (auto &q : queries) {
            if (cache.contains(q)) {
                ans.push_back(cache[q]);

            } else {
                int left = q[0] - 'a';
                int right = q[1] - 'a';

                int res = get(left, right,s,freq,rev_freq);
                cache[q]  = res;
                ans.push_back(res);
            }
        }
        return ans;
    }
};