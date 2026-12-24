class Solution {
public:
    int maximumGap(vector<int>& nums) {
        priority_queue<int> pq;
        for (int num : nums) {
            pq.push(num);
        }
        int maxDiff = 0;
        int last = pq.top();
        pq.pop();
        while (!pq.empty()) {
            maxDiff = max(maxDiff, last - pq.top());
            last  = pq.top();
            pq.pop();
        }
        return maxDiff;
    }
};