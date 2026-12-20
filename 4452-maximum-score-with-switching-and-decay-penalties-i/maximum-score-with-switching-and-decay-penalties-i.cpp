class Solution {
public:
    int n;
    vector<vector<int>> events;
    vector<vector<int>> transitionCost;
    vector<int> decay;
    int timer = 0;
    long long  dp[1001][1001][3];
    bool vis[1001][1001][3];
    long long solve(int i, int k, int prev) {
        if (i == n) {
            return 0;
        }
        if(vis[i][k][prev] == timer)return dp[i][k][prev];
        long long score = LLONG_MIN;
        for (int curr = 0; curr < 3; curr++) {
            long long curr_score = (long long)events[i][curr];
            if (curr == prev) {
                curr_score -= (long long) (decay[curr] * (k));
                long long temp = curr_score + solve(i + 1, k + 1, curr);
                score = max(temp, score);
            } else {
                curr_score -= transitionCost[prev][curr];
                long long temp = curr_score + solve(i + 1, 1, curr);
                score = max(temp, score);
            }
        }
         vis[i][k][prev] = timer ;
        return dp[i][k][prev] = score;
    }
    long long maxScore(vector<vector<int>>& events,
                       vector<vector<int>>& transitionCost,
                       vector<int>& decay) {
         n = events.size();
        this->events = events;
        this->transitionCost = transitionCost;
        this->decay = decay;
        long long score = LLONG_MIN;
        timer++;
        
        for (int s = 0; s < 3; s++) {
            long long temp =  events[0][s] + solve(1, 1, s);
            score = max(temp, score);
        }
        return score;
    }
};