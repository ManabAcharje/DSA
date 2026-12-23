class Solution {
public:
    long long atMostKDistinct(string& s, int k) {
        if (k < 0)
            return 0;

        vector<int>freq(26,0);
        long long ans = 0;
        int i = 0;
        int distinct = 0;

        for (int j = 0; j < s.size(); j++) {
            if (freq[s[j]-'a']++ == 0) {
                distinct++;
            }

            while (distinct > k) {
                if (--freq[s[i]-'a'] == 0) {
                    distinct--;    
                }
                i++;
            }

            ans += j - i + 1;
        }

        return ans;
    }

    long long subarrWithKDistinct(string& s, int k) {
        long long ans = atMostKDistinct(s, k) - atMostKDistinct(s, k - 1);
        // cout<<ans<<endl;
        return ans;
    }
    long long appealSum(string s) {
        // code
        // c ->1
        // co ->2
        // cod->3
        // code ->4
        // o ->5
        // od - > 2
        // ode ->3
        // d - > 1
        // de ->2
        // e  -> 1

        // we can change the questionint to number of k distinct char
        // so the solution involve sliding window

        int n = s.size();
        long long ans = 0;
        for (int k = 1; k <= 26; k++) {
            // cout << "solve for k  = " << k << endl;
            ans += k*subarrWithKDistinct(s, k);
        }
        return ans;
    }
};