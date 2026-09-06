class Solution {
public:
    int sumDigits(int n)
    {
        int digit;
        int sum = 0;

        while(n > 0)
        {
            digit = n%10;
            n = (n-digit)/10;
            sum += (digit*digit);
        }       
        return sum;
    }

    bool isHappy(int n) {
        unordered_map<int, bool> mp;
        n = sumDigits(n);
        //cout<<"n="<<n;
        if (n == 1)
        {
            return true;
        }
        while(n != 1)
        {
            n = sumDigits(n);
            if (mp.find(n) != mp.end())
            {
                return false;
            }
            mp[n] = true;
        }
        return true;
    }
};
