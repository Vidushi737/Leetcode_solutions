class Solution {
public:
    bool isHappy(int n) {

        while(n != 1 && n != 4) {

            int sum = 0;

            while(n > 0) {
                int d = n % 10;
                int sqr = d * d;
                sum += sqr;
                n = n / 10;
            }

            n = sum;
        }
        if(n==1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};