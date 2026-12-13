class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 0 ; i < n ; i+=2){
            // cout<<i<<endl;
            if(i + 1 < n){
                s[i+1] = (s[i]-'a' + s[i+1] - '0') % 26 + 'a';
            }
        }
        return s;
    }
};