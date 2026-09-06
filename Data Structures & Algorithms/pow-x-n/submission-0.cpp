class Solution {
public:
    double myPow(double x, int n) {
        double res=1;
        for (int i = 0; i < abs(n); i++)
        {
            if (n > 0)
            {
                res = x*res;
            }
            else
            {
                res = res/x;
            }
        }
        return res;
    }
};
