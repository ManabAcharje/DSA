class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int>st;
        for(auto e: edges){
            int u = e[0];
            int v = e[1];
            if(st.contains(u)){
                return u;
            }else{
                st.insert(u);
            }
            if(st.contains(v)){
                return v;
            }else{
                st.insert(v);
            }
        }
        return 0;
    }
};