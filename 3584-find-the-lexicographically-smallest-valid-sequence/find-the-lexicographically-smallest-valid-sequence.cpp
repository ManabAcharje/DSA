class Solution {
public:
    vector<int> validSequence(string word1, string word2) {
        int m = word1.size();
        int n = word2.size();


        vector<int>last(n , -1);
        for(int i  = m - 1 , j = n -1 ; i>= 0 &&  j >= 0; --i ){
            if(word1[i] == word2[j]){
                last[j] = i;
                --j;
            }
        }
        vector<int>ans;
        bool used = false;
        for(int i = 0,j = 0 ; i < m && j < n;i++ ){
            if(word1[i] == word2[j]){
                ans.push_back(i);
                j++;
            }else if(!used && (j == n -1 || last[j+1]>i)){
                ans.push_back(i);
                used = true;
                j++;
            }
        }
        return ans.size() == n ? ans : vector<int>{};

    }
};