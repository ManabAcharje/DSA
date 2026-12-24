class Solution {
public:
    int bulbSwitch(int n) {
        // 1 - > on
        // 2 ->(1,2)off
        // 3  -> (1,3) off;
        // 4 -> (1,2,4) on 
        // 5 ->(1,5)off
        // 6->(1,2,3,6) off
        // 7->(1,7) off
        // 8->(1,2,4,8) off
        // 9 ->(1,3,9) on 
        // 10 ->(1,2,5,10) off
        // 11 ->(1,11) off
        // 12 ->(1,2,3,4,6,12) on

        // observation for any number it has 2 multipliers i.e even no of multipliers but if it is perfect square  a*a then odd no of multipliers so we can say the ans because only then odd toggles will happen and only the bulbs wih odd toggle will be on at last

        return sqrt(n);


    }
};