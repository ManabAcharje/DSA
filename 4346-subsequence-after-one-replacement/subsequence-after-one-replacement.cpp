class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        if (n < m)
            return false;

        vector<int> pref(n);
        vector<int> suff(n);

        int j = 0;

        for (int i = 0; i < n; i++) {
            pref[i] = (i > 0) ? pref[i - 1] : 0;
            if (j < m && s[j] == t[i]) {
                j++;
                pref[i] += 1;
            }
        }
        // for (int p : pref) {
        //     cout << p << "\t";
        // }
        // cout << endl;

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            suff[i] = (i + 1 < n) ? suff[i + 1] : 0;
            if (j >= 0 && s[j] == t[i]) {
                j--;
                suff[i] += 1;
            }
        }
        // for (int su : suff) {
        //     cout << su << "\t";
        // }
        // cout << endl;
        for (int i = 0; i < n; i++) {
            // cout << "For i = " << i << endl;
            int x = ((i > 0) ? pref[i - 1] : 0 )+ ((i + 1 < n) ? suff[i + 1] : 0);
            // cout << "x = " << x << endl;
            if (x >= m - 1)
                return true;
        }
        return false;
    }
};