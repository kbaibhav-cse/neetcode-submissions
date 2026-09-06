class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res;

      for (int num = 0; num <= n; num++)
      {
        int count = 0;
        for (int i = 0; i < 32; i++)
        {
            count += (num>>i)&1;
            // if ((num & (1 << i)) != 0)
            // {
            //     count++;
            // }
        }
        res.push_back(count);
      }

      return res;
        
    }
};
