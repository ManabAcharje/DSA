class Solution {
public:
    string s;
    int ans;
    int n; 
    bool isPalindrome(string t){
        if(t.size() == 1)return true;
        int left = 0 ; 
        int right = t.size() - 1;
        while(left<right){
            if(t[left]!=t[right])return false;
            left++;
            right--;
        }
        return true;
    }
    void solve(int i , string s1,string s2){
        if(isPalindrome(s1) && isPalindrome(s2)){
            ans = max(ans,(int)s1.length()*(int)s2.length());
        }
        if( i == n)return;
        
        s1.push_back(s[i]);
        solve(i+1 , s1,s2);
        s1.pop_back();
        s2.push_back(s[i]);
        solve(i+1,s1,s2);
        s2.pop_back();
        solve(i+1,s1,s2);
    }
    int maxProduct(string s) {
        this->s = s;
        n = s.size();
        ans = 1;
        string s1= "";
        string s2 = "";
        solve(0,s1,s2);
        return ans;

    }
};