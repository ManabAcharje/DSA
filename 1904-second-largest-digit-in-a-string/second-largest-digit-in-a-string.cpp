class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int second_max = -1;
        for (int ch : s) {
            int curr = ch - '0';
            if (curr >= 0 && curr <= 9) {
                if (curr > maxi) {
                    second_max = maxi;
                    maxi = curr;
                } else if ((curr != maxi) && curr > second_max) {
                    second_max = curr;
                }
            }
        }
        return second_max;
    }
};